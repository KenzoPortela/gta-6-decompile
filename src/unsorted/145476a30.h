#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145476a30_2 s_14002eb40_36
#define s_145476a30_33 s_140001550_33
#define s_145476a30_34 s_14002eb40_36

struct s_145476a30_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145476a30_0) == 16, "");
struct s_145476a30_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145476a30_32) == 48, "");

struct s_145476a30_0;
struct s_14002eb40_36;

void sub_145476a30(struct s_145476a30_0 *a1, void *a2, struct s_145476a30_2 *a3);

#ifdef __cplusplus
}
#endif
