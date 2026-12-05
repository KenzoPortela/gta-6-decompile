#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14509de80_1 s_1400016d0_33
#define s_14509de80_0 s_14006aa70_0
#define s_14509de80_33 s_140004ce0_32
#define s_14509de80_34 s_140003ab0_36

struct s_14509de80_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14509de80_32) == 24, "");

struct s_14006aa70_0;
struct s_1400016d0_33;

void sub_14509de80(struct s_14509de80_0 *a1, struct s_14509de80_1 *a2);

#ifdef __cplusplus
}
#endif
