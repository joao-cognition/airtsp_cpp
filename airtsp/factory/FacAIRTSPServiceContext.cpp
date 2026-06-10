// //////////////////////////////////////////////////////////////////////
// Import section
// //////////////////////////////////////////////////////////////////////
// STL
#include <cassert>
#include <memory>
// StdAir
#include <stdair/service/FacSupervisor.hpp>
// AirTSP
#include <airtsp/factory/FacAIRTSPServiceContext.hpp>
#include <airtsp/service/AIRTSP_ServiceContext.hpp>

namespace AIRTSP {

  // //////////////////////////////////////////////////////////////////////
  FacAIRTSPServiceContext::~FacAIRTSPServiceContext() {
  }

  // //////////////////////////////////////////////////////////////////////
  FacAIRTSPServiceContext& FacAIRTSPServiceContext::instance () {
    static FacAIRTSPServiceContext inst;
    static bool lRegistered =
      (stdair::FacSupervisor::instance().registerServiceFactory (&inst), true);
    (void) lRegistered;
    return inst;
  }

  // //////////////////////////////////////////////////////////////////////
  AIRTSP_ServiceContext& FacAIRTSPServiceContext::create () {
    std::unique_ptr<AIRTSP_ServiceContext> aServiceContext_ptr (
      new AIRTSP_ServiceContext());
    AIRTSP_ServiceContext& lServiceContext = *aServiceContext_ptr;

    // The new object is added to the service pool
    _pool.push_back (std::move (aServiceContext_ptr));

    return lServiceContext;
  }

}
