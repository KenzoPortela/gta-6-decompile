#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1444d0aa0_33 s_140003340_34

struct s_1444d0aa0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444d0aa0_0) == 16, "");
struct s_1444d0aa0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444d0aa0_32) == 12, "");

struct s_1444d0aa0_0;

int8_t sub_1444d0a50(uint32_t a1, uint32_t a2);
int8_t sub_1444d0aa0(struct s_1444d0aa0_0 *a1);

#ifdef __cplusplus
}
#endif
