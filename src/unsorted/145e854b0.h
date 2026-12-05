#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145e854b0_0 s_1419714c0_37
#define s_145e854b0_32 s_14001de10_33
#define s_145e854b0_34 s_14001de10_33
#define s_145e854b0_35 s_14001bfc0_32

struct s_145e854b0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[15144];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145e854b0_1) == 15160, "");
struct s_145e854b0_33 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145e854b0_33) == 15160, "");

struct class_1466998a0;
struct s_1419714c0_37;

void sub_145e854b0(struct s_145e854b0_0 *a1, struct class_1466998a0 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
