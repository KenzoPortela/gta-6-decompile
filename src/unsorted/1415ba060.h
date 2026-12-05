#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415ba240_0 s_140140e40_0
#define s_1415ba7b0_0 s_140140e40_0
#define s_1415bb2c0_0 s_140140e40_0
#define s_1415ba240_1 s_140004ce0_1
#define s_1415ba240_33 s_140001440_32
#define s_1415ba240_34 s_14003d350_38
#define s_1415ba240_35 s_1400019e0_34
#define s_1415ba7b0_33 s_140001440_32
#define s_1415ba7b0_34 s_140004ce0_1
#define s_1415ba7b0_36 s_140001550_32
#define s_1415ba7b0_37 s_1401516f0_0
#define s_1415ba7b0_40 s_1400095e0_32
#define s_1415ba7b0_41 s_14003d350_38
#define s_1415ba7b0_42 s_1400019e0_34
#define s_1415bb2c0_1 s_140004ce0_1
#define s_1415bb2c0_33 s_140001440_32
#define s_1415bb2c0_34 s_14003d350_38
#define s_1415bb2c0_35 s_1400019e0_34

struct s_1415ba7b0_35 {
    uint8_t _pad_0x0[192];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[4];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ba7b0_35) == 208, "");
struct s_1415ba7b0_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ba7b0_38) == 18, "");
struct s_1415ba7b0_39 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ba7b0_39) == 16, "");
struct s_1415ba7b0_43 {
    uint8_t _pad_0x0[444];
    uint32_t f0x1bc_32;
    uint8_t _pad_0x1c0[215];
    uint8_t f0x297_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ba7b0_43) == 664, "");
#define s_1415ba060_0 class_14633bd40
#define s_1415ba110_0 class_14633bd40
#define s_1415ba170_0 class_14633bd40
#define s_1415ba1e0_0 class_14633bd40
#define s_1415ba240_32 class_14633bd40
#define s_1415ba7b0_32 class_14633bd40
#define s_1415bb2c0_32 class_14633bd40

struct class_14633bd40;
struct s_140140e40_0;
struct s_140004ce0_1;
struct s_140140e40_0;
struct s_140140e40_0;
struct s_140004ce0_1;

extern const uint8_t g_1465c35e0[];

void sub_1415ba060(struct class_14633bd40 *a1);
int32_t sub_1415ba110(struct class_14633bd40 *a1);
int32_t sub_1415ba170(struct class_14633bd40 *a1);
int8_t sub_1415ba1e0(struct class_14633bd40 *a1);
int8_t sub_1415ba240(struct s_1415ba240_0 *a1, struct s_1415ba240_1 *a2);
int32_t sub_1415ba7b0(struct s_1415ba7b0_0 *a1, uint64_t a2);
int8_t sub_1415bb2c0(struct s_1415bb2c0_0 *a1, struct s_1415bb2c0_1 *a2);

#ifdef __cplusplus
}
#endif
