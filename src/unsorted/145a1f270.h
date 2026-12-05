#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a1f270_0 s_140bdbaf0_0
#define s_145a1f270_32 s_140bdbaf0_32
#define s_145a1f270_34 s_140bdbaf0_34
#define s_145a1f270_33 s_140bdbaf0_35
#define s_145a1f2d0_0 s_140bdbee0_0
#define s_140bdbee0_0 s_1400032a0_0

struct s_145a1f2d0_16 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a1f2d0_16) == 64, "");
struct s_145a1f2d0_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a1f2d0_32) == 64, "");

struct s_140bdbaf0_0;
struct s_1400032a0_0;
struct s_145a1f2d0_16;

void sub_145a1f270(struct s_145a1f270_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4);
struct s_145a1f2d0_16 *sub_145a1f2d0(struct s_145a1f2d0_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
