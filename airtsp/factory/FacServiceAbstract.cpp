// //////////////////////////////////////////////////////////////////////
// Import section
// //////////////////////////////////////////////////////////////////////
// STL
#include <cassert>
// AirTSP
#include <airtsp/service/ServiceAbstract.hpp>
#include <airtsp/factory/FacServiceAbstract.hpp>

namespace AIRTSP {
  
  // //////////////////////////////////////////////////////////////////////
  FacServiceAbstract::~FacServiceAbstract() {
    clean ();
  }

  // //////////////////////////////////////////////////////////////////////
  void FacServiceAbstract::clean() {
    for (ServicePool_T::iterator itService = _pool.begin();
         itService != _pool.end(); itService++) {
      ServiceAbstract* currentService_ptr = *itService;
      assert (currentService_ptr != nullptr);

      delete (currentService_ptr); currentService_ptr = nullptr;
    }

    // Empty the pool of Service Factories
    _pool.clear();
  }

}
