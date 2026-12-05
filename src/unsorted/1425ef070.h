#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1425ef070_32 s_140082520_32
#define s_1425ef070_34 s_14044ab30_33

struct s_1425ef070_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[72];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[48];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425ef070_0) == 148, "");
struct s_1425ef070_33 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425ef070_33) == 208, "");

struct s_1425ef070_0;

void sub_1425ef070(struct s_1425ef070_0 *a1);

#ifdef __cplusplus
}
#endif
