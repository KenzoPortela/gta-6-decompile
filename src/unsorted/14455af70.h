#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14455af70_3 s_140718f60_3
#define s_14455af70_32 s_140718f60_32
#define s_14455af70_2 s_140718f60_33
#define s_14455af70_1 s_144557a20_1

struct s_14455af70_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[1];
    uint8_t f0x21_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14455af70_0) == 34, "");
struct s_14455af70_33 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14455af70_33) == 120, "");

struct s_14455af70_0;
struct s_144557a20_1;
struct s_140718f60_33;
struct s_140718f60_3;

void sub_14455af70(struct s_14455af70_0 *a1, struct s_14455af70_1 *a2, struct s_14455af70_2 *a3, struct s_14455af70_3 *a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
