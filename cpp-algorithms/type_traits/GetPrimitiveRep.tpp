#include <cpp-algorithms/type_traits/GetPrimitiveRep.hpp>

namespace cpp_algorithms::type_traits {

	template<typename T>
	auto GetPrimitiveRep::operator()(const T& object) const {
		if constexpr (requires { object.count(); }) {
			// Used by e.g. `std::chrono::duration`
			return object.count();
		} else {
			// Fallback for primitive types
			return object;
		}
	}

	template<typename T>
	auto getPrimitiveRep(const T& object) {
		return GetPrimitiveRep{}(object);
	}

}