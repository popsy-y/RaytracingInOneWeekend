#ifndef CAST_H
#define CAST_H

#include <utility>

template<typename To, typename From>
constexpr To s_c(From&& f) noexcept(noexcept(static_cast<To>(std::forward<From>(f))))
{
    return static_cast<To>(std::forward<From>(f));
}

#endif