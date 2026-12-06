#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14378d060_32 s_140001550_32
#define s_14378d060_33 s_140003a10_33
#define s_14378d060_34 s_140003fc0_33
#define s_14378d060_35 s_140003a10_33
#define s_14378d060_36 s_140003a10_33

struct s_14378d060_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14378d060_0) == 56, "");

struct s_14378d060_0;

struct s_14378d060_0 *sub_14378d020(void);
void sub_14378d050(uint64_t a1, struct s_14378d060_0 *a2);
struct s_14378d060_0 *sub_14378d060(struct s_14378d060_0 *a1);

#ifdef __cplusplus
}
#endif
