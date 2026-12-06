#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14195c080_0 s_140fa2b10_0
#define s_14195c080_33 s_14159cb50_33
#define s_140fa2b10_0 s_140003fc0_0

struct s_14195c080_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195c080_32) == 24, "");

struct class_1465ec240;
struct s_140003fc0_0;

uint64_t sub_14195c080(struct s_14195c080_0 *a1);

#ifdef __cplusplus
}
#endif
