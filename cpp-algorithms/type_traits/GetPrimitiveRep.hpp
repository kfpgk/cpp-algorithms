#pragma once

namespace cpp_algorithms::type_traits {

	/**
	 * @brief Functor object for retrival of primitive representation
	 */
	class GetPrimitiveRep {
	public:
		/**
		 * @brief Get the primitive representation of an object
		 *
		 * @param object The object to extract the primitive representation from
		 *
		 * @return The primitive representation of the object
		 */
		template<typename T>
		auto operator()(const T& object) const;
	};

	/**
	 * @brief Get the primitive representation of an object
	 * 
	 * @param object The object to extract the primitive representation from
	 * 
	 * @return The primitive representation of the object
	 */
	template<typename T>
	auto getPrimitiveRep(const T& object);

}

#include <cpp-algorithms/type_traits/GetPrimitiveRep.tpp>