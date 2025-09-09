#pragma once

#if defined(LIBRARYDLL_EXPORTS)
	// We are building this library
	#define LIBRARYDLL_API __declspec(dllexport)
#elif defined(LIBRARYDLL_IMPORTS)
	// We are using this library
	#define LIBRARYDLL_API __declspec(dllimport)
#else
	#define LIBRARYDLL_API
#endif
