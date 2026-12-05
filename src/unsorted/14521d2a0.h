#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14521d2f0_0 s_140075a70_38
#define s_14521d2a0_0 s_140b0ad20_0
#define s_14521d2f0_32 s_140003ab0_36

struct s_14521d2f0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14521d2f0_33) == 24, "");
struct s_14521d2f0_34 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14521d2f0_34) == 24, "");

struct s_140b0ad20_0;
struct s_140075a70_38;

int32_t sub_14521d2a0(struct s_14521d2a0_0 *a1);
void sub_14521d2f0(struct s_14521d2f0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
