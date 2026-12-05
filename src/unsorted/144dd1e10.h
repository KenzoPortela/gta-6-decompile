#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144dd1e10_32 s_140001830_35
#define s_144dd1e70_0 s_140003ab0_36

struct s_144dd1e10_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dd1e10_0) == 24, "");
struct s_144dd1e10_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dd1e10_1) == 24, "");

struct s_144dd1e10_0;
struct s_144dd1e10_1;
struct s_140003ab0_36;

int32_t sub_144dd1e10(struct s_144dd1e10_0 *a1, struct s_144dd1e10_1 *a2);
void sub_144dd1e70(struct s_144dd1e70_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
