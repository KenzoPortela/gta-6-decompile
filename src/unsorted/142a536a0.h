#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a53b50_0 s_141b151d0_0
#define s_142a53b90_0 s_141b151d0_0
#define s_142a536d0_0 s_14005d3e0_42
#define s_142a537c0_0 s_142a536e0_0
#define s_142a539d0_32 s_1400682f0_33
#define s_142a53a00_32 s_1400682f0_33
#define s_142a53bd0_0 s_141b151d0_0

struct s_142a536e0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint8_t _pad_0x20[8];
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64;
            uint32_t f0x40_32;
            uint8_t _pad_0x44[4];
            uint32_t f0x48_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[50];
            uint16_t f0x32_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a536e0_0) == 76, "");
struct s_142a536e0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a536e0_32) == 24, "");
struct s_142a536e0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a536e0_33) == 24, "");
struct s_142a537c0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a537c0_32) == 24, "");
struct s_142a537c0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a537c0_33) == 24, "");
struct s_142a537c0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a537c0_34) == 24, "");
struct s_142a537c0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a537c0_35) == 24, "");
struct s_142a53a50_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[120];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a53a50_0) == 129, "");

struct s_141b17f50_0;
struct s_14005d3e0_42;
struct s_142a536e0_0;
struct s_142a536e0_0;
struct s_142a53a50_0;
struct s_141b151d0_0;
struct s_141b151d0_0;
struct s_141b151d0_0;

void sub_142a536a0(void *a1, uint16_t a2, uint32_t a3);
void sub_142a536c0(void *a1, uint16_t a2);
void sub_142a536d0(struct s_142a536d0_0 *a1);
void sub_142a536e0(struct s_142a536e0_0 *a1);
void sub_142a537c0(struct s_142a537c0_0 *a1);
void sub_142a539d0(struct s_141b17f50_0 *a1, uint32_t a2, uint32_t a3);
void sub_142a53a00(struct s_141b17f50_0 *a1, uint32_t a2);
uint64_t sub_142a53a30(struct s_141b17f50_0 *a1, uint32_t a2);
uint64_t sub_142a53a50(struct s_142a53a50_0 *a1);
void sub_142a53a80(void *a1, uint32_t a2, void *a3);
void sub_142a53ad0(void *a1, uint32_t a2);
uint64_t sub_142a53b10(void *a1, uint32_t a2);
void sub_142a53b50(struct s_142a53b50_0 *a1, uint32_t a2);
void sub_142a53b70(void *a1, uint32_t a2, uint32_t a3);
void sub_142a53b90(struct s_142a53b90_0 *a1);
void sub_142a53bb0(void *a1, uint32_t a2);
uint64_t sub_142a53bc0(void *a1);
void sub_142a53bd0(struct s_142a53bd0_0 *a1);
uint64_t sub_142a53bf0(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
