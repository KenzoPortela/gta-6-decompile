#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142bf1650_0 s_140107cf0_0
#define s_142bf12c0_34 s_1400fb5b0_33
#define s_144079490_0 s_1400f2190_33

struct s_142bf11d0_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bf11d0_0) == 36, "");
struct s_142bf11d0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bf11d0_32) == 16, "");
struct s_142bf12c0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint16_t f0xa_16;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[3];
            uint8_t f0x27_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bf12c0_0) == 40, "");
struct s_142bf12c0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bf12c0_32) == 16, "");
struct s_142bf12c0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bf12c0_33) == 16, "");

struct class_14659e650;
struct s_142bf11d0_0;
struct s_142bf12c0_0;
struct s_140107cf0_0;
struct s_1400f2190_33;

extern uint64_t g_1469c54d8;

int8_t sub_142bf11b0(uint64_t a1, uint64_t a2);
int32_t sub_142bf11c0(uint64_t a1, void *a2);
int32_t sub_142bf11d0(struct s_142bf11d0_0 *a1, void *a2);
int32_t sub_142bf1270(struct s_144079490_0 *a1, void *a2, void *a3);
struct class_14659e650 *sub_142bf12b0(void);
int8_t sub_142bf12c0(struct s_142bf12c0_0 *a1, uint64_t a2);
int8_t sub_142bf15f0(void *a1, void *a2, void *a3);
void sub_142bf1650(struct s_142bf1650_0 *a1);

#ifdef __cplusplus
}
#endif
