#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14586e5e0_32 s_1400016d0_33
#define s_14586e7c0_32 s_1400016d0_33
#define s_14586e820_0 s_1400016d0_33
#define s_14586ead0_0 s_1400016d0_33
#define s_14586eb50_32 s_1400016d0_33
#define s_14586e7c0_0 s_14586e5e0_0
#define s_14586eb50_0 s_14586e5e0_0
#define s_14586e820_32 s_143492fa0_33
#define s_14586e820_33 s_140002b30_32
#define s_14586e9e0_32 s_140002b30_32
#define s_14586ead0_33 s_1400eedf0_33

struct s_14586e5e0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[24];
            uint8_t f0x20_8;
            uint8_t _pad_0x21[3];
            uint32_t f0x24_32;
            uint8_t f0x28_8;
            uint8_t _pad_0x29[7];
            uint64_t f0x30_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[36];
            uint64_t f0x24_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14586e5e0_0) == 56, "");
struct s_14586ead0_32 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14586ead0_32) == 4592, "");

struct s_14586e5e0_0;
struct s_14586e5e0_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_14586e5e0_0;

void sub_14586e5e0(struct s_14586e5e0_0 *a1);
uint64_t sub_14586e7c0(struct s_14586e7c0_0 *a1, uint8_t a2);
int32_t sub_14586e820(struct s_14586e820_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4);
int8_t sub_14586e9e0(struct s_14586ead0_0 *a1);
void *sub_14586ead0(struct s_14586ead0_0 *a1);
int32_t sub_14586eb50(struct s_14586eb50_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
