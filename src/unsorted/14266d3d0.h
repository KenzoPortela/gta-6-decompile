#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14266d500_1 s_1400016d0_33
#define s_14266d5a0_2 s_1400016d0_33
#define s_14266d5e0_32 s_1400016d0_33
#define s_14266d850_1 s_1400016d0_33
#define s_14266dc20_0 s_1400016d0_33
#define s_14266ea20_1 s_1400016d0_33
#define s_14266ea60_0 s_1400016d0_33
#define s_14266d3d0_0 s_140086830_45
#define s_14266d3f0_0 s_140183fc0_32
#define s_14266d3f0_32 s_1402452f0_33
#define s_14266d420_0 s_1401b6170_1
#define s_14266d440_0 s_140183fc0_32
#define s_14266d5e0_0 s_14012fcd0_2
#define s_14266d7e0_0 s_14266d5e0_0
#define s_14266d820_32 s_140445590_32
#define s_14266d850_32 s_140001550_32
#define s_14266d850_33 s_140003a10_33
#define s_14266d850_34 s_140003fc0_33
#define s_14266d980_0 s_140245e50_0
#define s_14266d980_32 s_140001440_32
#define s_14266dbd0_32 s_140096f50_129
#define s_14266dc90_32 s_14002b5a0_0
#define s_14266dda0_0 s_140006000_32
#define s_14266ddf0_32 s_1401338a0_32
#define s_14266ddf0_33 s_1401338a0_32
#define s_14266ddf0_34 s_1401338a0_32
#define s_14266ddf0_35 s_1401338a0_32
#define s_14266dfc0_0 s_140005d90_32
#define s_14266dfc0_1 s_14005c700_37
#define s_14266e0a0_32 s_140003340_34
#define s_14266e0d0_32 s_14002b5a0_0
#define s_14266e110_32 s_140007210_32
#define s_14266e140_32 s_140003340_34
#define s_14266e2a0_32 s_140001550_32
#define s_14266e2a0_33 s_140003a10_33
#define s_14266e2a0_34 s_140003fc0_33
#define s_14266e2a0_35 s_140003a10_33
#define s_14266e2a0_36 s_140003a10_33
#define s_14266e2a0_37 s_140003a10_33
#define s_14266e2a0_38 s_140003a10_33
#define s_14266e2a0_39 s_140003a10_33
#define s_14266e2a0_40 s_140003a10_33
#define s_14266e2a0_41 s_140003a10_33
#define s_14266e2a0_42 s_140003a10_33
#define s_14266e860_0 s_140052c00_37
#define s_14266e880_32 s_1401338a0_32
#define s_14266e880_33 s_1401338a0_32
#define s_14266e880_34 s_1401338a0_32
#define s_14266e880_35 s_1401338a0_32
#define s_140872980_1 s_1400016d0_33
#define s_141029680_1 s_1400016d0_33

#define FD_SLOTS_class_146207db0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146207db0_vtbl { FD_SLOTS_class_146207db0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146207db0_vtbl) == 32, "");
#define FD_FIELDS_class_146207db0 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;  \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint64_t f0x28_64;  \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    uint64_t f0x38_64;  \
    uint32_t f0x40_32; \
    uint32_t f0x44_32; \
    uint64_t f0x48_64;  \
    uint32_t f0x50_32; \
    uint32_t f0x54_32; \
    uint64_t f0x58_64;  \
    uint32_t f0x60_32; \
    uint32_t f0x64_32; \
    uint64_t f0x68_64;  \
    uint32_t f0x70_32; \
    uint32_t f0x74_32; \
    uint64_t f0x78_64;  \
    uint32_t f0x80_32; \
    uint32_t f0x84_32; \
    uint64_t f0x88_64;  \
    uint32_t f0x90_32; \
    uint32_t f0x94_32; \
    uint32_t f0x98_32; \
    uint8_t _pad_0x9c[4]; \
    uint64_t f0xa0_64;
struct class_146207db0 { union { struct class_146207db0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146207db0 
#ifdef __cplusplus
struct class_146207db0 * ctor(uint64_t a2); struct class_146207db0 * vf0(uint32_t a2); void sub_14266d470(struct s_1400016d0_33 *a2); void sub_14266d500(struct s_1400016d0_33 *a2); void sub_14266d6b0(uint32_t a2); void sub_14266d850(struct s_1400016d0_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146207db0) == 168, "");
struct s_14266d730_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14266d730_32) == 32, "");
struct s_14266da00_0 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[112];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14266da00_0) == 156, "");
struct s_14266dcf0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[136];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14266dcf0_0) == 168, "");
struct s_14266dcf0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14266dcf0_1) == 41, "");
struct s_14266dda0_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14266dda0_1) == 32, "");
#define s_14266d470_0 class_146207db0
#define s_14266d4b0_0 class_146207db0
#define s_14266d500_0 class_146207db0
#define s_14266d6b0_0 class_146207db0
#define s_14266d6f0_0 class_146207db0
#define s_14266d730_0 class_146207db0
#define s_14266d850_0 class_146207db0
#define s_14266e7f0_32 class_146207db0
#define s_14266e1b0_32 class_146628a10
#define s_14266e530_32 class_146628a10
#define s_14266e720_32 class_146628a10

struct class_146207db0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140086830_45;
struct s_140183fc0_32;
struct s_1401b6170_1;
struct s_140183fc0_32;
#define s_14266d4b0_0 class_146207db0
struct class_146207db0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_14012fcd0_2;
#define s_14266d6f0_0 class_146207db0
struct class_146207db0;
#define s_14266d730_0 class_146207db0
struct class_146207db0;
struct s_14012fcd0_2;
struct s_1400016d0_33;
struct s_140245e50_0;
struct s_14266da00_0;
struct s_1400016d0_33;
struct s_14266dcf0_0;
struct s_14266dcf0_1;
struct s_140006000_32;
struct s_14266dda0_1;
struct s_140005d90_32;
struct s_14005c700_37;
struct s_140052c00_37;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern const uint8_t g_146207db0[];
extern uint32_t g_1476d54fc;
extern uint64_t g_1476d5528;
extern uint64_t g_1476d5530;
extern uint64_t g_1476d5570;
extern uint16_t g_14aaf3f70;

uint64_t sub_14266d3d0(struct s_14266d3d0_0 *a1, uint32_t a2, uint64_t a3, uint8_t a4);
uint64_t sub_14266d3f0(struct s_14266d3f0_0 *a1, uint32_t a2, uint64_t a3);
uint64_t sub_14266d420(struct s_14266d420_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4);
uint64_t sub_14266d440(struct s_14266d440_0 *a1, uint32_t a2, uint32_t a3);
int8_t sub_14266d4b0(struct s_14266d4b0_0 *a1, void *a2);
void sub_14266d5a0(struct s_14266d5e0_0 *a1, struct s_140872980_1 *a2, struct s_14266d5a0_2 *a3);
void sub_14266d5e0(struct s_14266d5e0_0 *a1, void *a2);
void *sub_14266d670(uint32_t a1);
int8_t sub_14266d6f0(struct s_14266d6f0_0 *a1, uint32_t a2);
void sub_14266d730(struct s_14266d730_0 *a1, uint32_t a2);
void sub_14266d7e0(struct s_14266d7e0_0 *a1, struct s_140872980_1 *a2, uint32_t a3);
uint64_t sub_14266d820(uint64_t a1, uint32_t a2);
void sub_14266d980(struct s_14266d980_0 *a1);
int8_t sub_14266da00(struct s_14266da00_0 *a1, uint32_t a2);
void sub_14266da50(uint32_t a1);
int8_t sub_14266dba0(void);
int8_t sub_14266dbc0(void);
void sub_14266dbd0(void *a1);
void sub_14266dc20(struct s_14266dc20_0 *a1);
void sub_14266dc90(uint64_t a1);
int32_t sub_14266dcf0(struct s_14266dcf0_0 *a1, struct s_14266dcf0_1 *a2);
int32_t sub_14266dda0(struct s_14266dda0_0 *a1, struct s_14266dda0_1 *a2);
uint64_t sub_14266ddf0(void *a1, uint32_t a2);
int8_t sub_14266dfc0(struct s_14266dfc0_0 *a1, struct s_14266dfc0_1 *a2);
int32_t sub_14266e010(struct s_141029680_1 *a1, void *a2, void *a3, uint64_t a4);
int32_t sub_14266e0a0(uint64_t a1);
uint64_t sub_14266e0d0(uint64_t a1);
uint64_t sub_14266e110(void *a1);
int32_t sub_14266e140(void *a1);
int32_t sub_14266e170(uint64_t a1, uint32_t a2);
void sub_14266e1b0(uint64_t a1, struct s_14266d500_1 *a2, uint8_t a3);
int32_t class_146207db0__vf1(void);
void sub_14266e720(uint64_t a1, uint32_t a2);
void sub_14266e7f0(uint64_t a1, uint32_t a2);
int8_t sub_14266e860(struct s_14266e860_0 *a1, uint32_t a2);
void *sub_14266e880(uint32_t a1);
void sub_14266ea20(uint32_t a1, struct s_14266ea20_1 *a2);
void sub_14266ea60(struct s_14266ea60_0 *a1);

#ifdef __cplusplus
}
#endif
