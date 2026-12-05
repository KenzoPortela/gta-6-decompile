#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456dcb70_1 s_140865fa0_32
#define s_1456dcb70_32 s_142c17d40_0
#define s_1456dcb70_33 s_142c17d40_0
#define s_1456dcb70_34 s_14002dec0_36

struct s_1456dcb70_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456dcb70_0) == 24, "");
struct s_1456dcb70_35 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456dcb70_35) == 128, "");

struct s_1456dcb70_0;
struct s_140865fa0_32;

void sub_1456dcb70(struct s_1456dcb70_0 *a1, struct s_1456dcb70_1 *a2);

#ifdef __cplusplus
}
#endif
