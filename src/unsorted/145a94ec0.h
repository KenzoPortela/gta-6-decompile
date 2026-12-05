#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a950a0_0 s_140003fc0_0

struct s_145a94ec0_1 {
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[32];
    uint64_t f0x60_64;
    uint16_t f0x68_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a94ec0_1) == 106, "");

struct class_1465ae260;
struct s_145a94ec0_1;
struct s_140003fc0_0;

void sub_145a950a0(struct s_145a950a0_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
