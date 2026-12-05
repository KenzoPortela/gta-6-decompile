#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145efb150_0 s_143bf4d40_0
#define s_145efb150_34 s_140001830_35
#define s_145efb150_35 s_1401bbfd0_0
#define s_145efb150_36 s_1400b87a0_0

struct s_145efb150_32 {
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[135];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145efb150_32) == 256, "");
struct s_145efb150_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[44];
    uint8_t f0x34_8;
    uint8_t _pad_0x35[3];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[92];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145efb150_33) == 160, "");

struct s_143bf4d40_0;

void sub_145efb150(struct s_145efb150_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
