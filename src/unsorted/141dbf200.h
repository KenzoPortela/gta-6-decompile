#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141dbf200_33 s_140606b60_34

struct s_141dbf200_0 {
    uint8_t _pad_0x0[5128];
    uint64_t f0x1408_64;
    uint8_t _pad_0x1410[48];
    uint8_t f0x1440_8;
    uint8_t _pad_0x1441[367];
    uint16_t f0x15b0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dbf200_0) == 5554, "");
struct s_141dbf200_32 {
    uint8_t _pad_0x0[10920];
    uint64_t f0x2aa8_64;
    uint8_t _pad_0x2ab0[168];
    uint32_t f0x2b58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dbf200_32) == 11100, "");

struct s_141dbf200_0;

void sub_141dbf200(struct s_141dbf200_0 *a1);

#ifdef __cplusplus
}
#endif
