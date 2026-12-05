#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145bb7b40_32 s_140b5adc0_32
#define s_145bb8310_1 s_140004550_1
#define s_145bb8310_32 s_140119bf0_0

struct s_145bb7b40_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[208];
            uint8_t f0xd0_8;
            uint8_t _pad_0xd1[3];
            uint8_t f0xd4_8;
            uint8_t _pad_0xd5[853];
            uint16_t f0x42a_16;
            uint8_t _pad_0x42c[4];
            uint16_t f0x430_16;
            uint8_t _pad_0x432[4];
            uint16_t f0x436_16;
            uint8_t _pad_0x438[4];
            uint16_t f0x43c_16;
            uint8_t _pad_0x43e[4];
            uint16_t f0x442_16;
            uint8_t _pad_0x444[4];
            uint16_t f0x448_16;
            uint8_t _pad_0x44a[518];
            uint64_t f0x650_64;
            uint8_t f0x658_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[208];
            uint32_t f0xd0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bb7b40_0) == 1625, "");

struct s_140cc94e0_1;
struct s_145bb7b40_0;
struct s_140004550_1;

void sub_145bb7b40(struct s_145bb7b40_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4);
void sub_145bb8310(struct s_140cc94e0_1 *a1, struct s_145bb8310_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
