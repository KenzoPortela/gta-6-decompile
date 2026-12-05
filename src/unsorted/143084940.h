#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143084940_0 s_1401f16c0_32
#define s_143084a70_0 s_1401f16c0_32
#define s_143084940_32 s_14012ac20_32
#define s_143084a70_34 s_140609a20_1

struct s_143084a70_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143084a70_1) == 24, "");
struct s_143084a70_32 {
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143084a70_32) == 282, "");
struct s_143084a70_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143084a70_33) == 26, "");

struct s_1401f16c0_32;
struct s_1401f16c0_32;
struct s_143084a70_1;

void sub_143084940(struct s_143084940_0 *a1, uint8_t a2);
int32_t sub_143084a70(struct s_143084a70_0 *a1, struct s_143084a70_1 *a2, uint32_t a3);
int8_t sub_143084eb0(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
