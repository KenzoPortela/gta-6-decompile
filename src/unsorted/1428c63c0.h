#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1428c7420_1 s_14016dd30_0
#define s_1428c7490_1 s_1408a0000_0
#define s_1428c6500_1 s_140040120_33
#define s_1428c6500_2 s_140123730_33
#define s_1428c6610_1 s_140040120_33
#define s_1428c6610_2 s_140123730_33
#define s_1428c66d0_32 s_14030c430_0
#define s_1428c67b0_1 s_14030c430_0
#define s_1428c6940_1 s_140040120_33
#define s_1428c6940_2 s_140123730_33
#define s_1428c6ef0_1 s_1404386e0_0
#define s_1428c7010_1 s_14005bce0_43
#define s_1428c74e0_1 s_140057c80_38
#define s_1428c7500_1 s_140088aa0_34
#define s_1428c7500_32 s_140057c80_38
#define s_1428c7550_1 s_140057c80_38
#define s_1428c7780_1 s_14005c700_42
#define s_1428c7780_32 s_1402ab5e0_0
#define s_1428c7880_1 s_14005c700_42
#define s_1428c78d0_1 s_14005c700_42
#define s_1428c78d0_32 s_1402ab5e0_0
#define s_140c01800_0 s_140088aa0_34
#define s_144f8dcf0_0 s_1408a0000_0
#define s_144f8ed40_1 s_1400f7bd0_0

struct s_1428c67b0_2 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint64_t f0x108_64;
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428c67b0_2) == 276, "");
struct s_1428c6a60_2 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[11];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428c6a60_2) == 32, "");
struct s_1428c6e40_16 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint64_t f0x2c_64;
            uint8_t _pad_0x34[12];
            uint64_t f0x40_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[50];
            uint64_t f0x32_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428c6e40_16) == 72, "");
struct s_1428c6eb0_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[24];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428c6eb0_1) == 72, "");
struct s_1428c6f40_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[8];
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428c6f40_1) == 57, "");
struct s_1428c6fe0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint64_t f0x18_64;
            uint8_t _pad_0x20[12];
            uint64_t f0x2c_64;
            uint8_t _pad_0x34[6];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[50];
            uint64_t f0x32_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428c6fe0_1) == 58, "");
struct s_1428c70a0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[1];
    uint8_t f0x39_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428c70a0_32) == 58, "");
struct s_1428c7570_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428c7570_32) == 17, "");

struct class_1462fcaa0;
struct class_14659e650;
struct s_14014c640_1;
struct s_140088aa0_34;
struct s_140040120_33;
struct s_140123730_33;
struct s_140040120_33;
struct s_140123730_33;
struct s_14030c430_0;
struct s_1428c67b0_2;
struct s_140040120_33;
struct s_140123730_33;
struct s_1428c6a60_2;
struct s_1428c6e40_16;
struct s_1428c6eb0_1;
struct s_1404386e0_0;
struct s_1428c6f40_1;
struct s_1428c6fe0_1;
struct s_14005bce0_43;
struct s_14016dd30_0;
struct s_1408a0000_0;
struct s_140057c80_38;
struct s_140088aa0_34;
struct s_140057c80_38;
struct s_14005c700_42;
struct s_14005c700_42;
struct s_14005c700_42;
struct s_1408a0000_0;
struct s_1400f7bd0_0;

extern uint64_t g_14693a278;
extern uint64_t g_14693a350;
extern uint8_t g_1478f5ef0[];

uint64_t sub_1428c63c0(uint64_t a1, void *a2);
void sub_1428c6470(uint64_t a1, void *a2);
void sub_1428c64f0(uint64_t a1, uint64_t a2);
int32_t class_1462fcaa0__vf38(uint64_t a1, uint64_t a2);
uint64_t sub_1428c6e30(void);
void class_1462fcaa0__vf67(uint64_t a1, struct s_1428c6eb0_1 *a2);
int8_t class_1462fcaa0__vf69(uint64_t a1, struct s_1428c6ef0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7);
int32_t class_1462fcaa0__vf72(uint64_t a1, struct s_1428c6f40_1 *a2);
int32_t class_1462fcaa0__vf73(uint64_t a1, struct s_1428c6fe0_1 *a2);
int8_t class_1462fcaa0__vf76(uint64_t a1, struct s_1428c7010_1 *a2);
void class_1462fcaa0__vf77(uint64_t a1, void *a2, struct s_14014c640_1 *a3);
void class_1462fcaa0__vf78(uint64_t a1, void *a2, struct s_144f8ed40_1 *a3);
int32_t class_1462fcaa0__vf80(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6);
void sub_1428c70a0(void);
void sub_1428c7230(void *a1);
uint64_t sub_1428c7320(uint32_t a1);
uint64_t sub_1428c73b0(uint64_t a1);
struct class_14659e650 *sub_1428c7410(void);
void sub_1428c7420(uint64_t a1, struct s_1428c7420_1 *a2);
uint64_t sub_1428c7470(uint64_t a1, struct s_140c01800_0 *a2, uint8_t a3);
int32_t sub_1428c7490(uint64_t a1, struct s_1428c7490_1 *a2, int32_t a3, uint32_t a4);
void sub_1428c74c0(uint64_t a1, struct s_1428c7490_1 *a2, int32_t a3, uint32_t a4);
void sub_1428c74d0(uint64_t a1, struct s_1428c74e0_1 *a2);
int32_t sub_1428c74e0(uint64_t a1, struct s_1428c74e0_1 *a2);
void sub_1428c74f0(uint64_t a1, struct s_144f8dcf0_0 *a2, uint32_t a3);
int32_t sub_1428c7500(uint64_t a1, struct s_1428c7500_1 *a2);
int32_t sub_1428c7550(struct class_1462fcaa0 *a1, struct s_1428c7550_1 *a2, uint64_t a3, uint32_t a4);
uint64_t sub_1428c7560(void);
uint64_t sub_1428c7570(uint64_t a1, void *a2);
int32_t sub_1428c75f0(uint64_t a1, uint32_t a2, uint64_t a3, int32_t a4);
int32_t sub_1428c7630(uint64_t a1, uint32_t a2, uint64_t a3, uint32_t a4);
int32_t sub_1428c7670(uint64_t a1, uint32_t a2, uint64_t a3, uint32_t a4);
void sub_1428c76e0(uint64_t a1, uint32_t a2, uint32_t a3, uint32_t a4);
int32_t sub_1428c76f0(uint64_t a1, uint32_t a2);
int32_t sub_1428c7730(uint64_t a1, uint32_t a2);
void sub_1428c7760(uint64_t a1, uint32_t a2);
uint64_t sub_1428c7770(void);
uint64_t sub_1428c7780(uint64_t a1, struct s_1428c7780_1 *a2, uint8_t a3);
uint64_t sub_1428c7880(uint64_t a1, struct s_1428c7880_1 *a2, void *a3);
uint64_t sub_1428c78d0(uint64_t a1, struct s_1428c78d0_1 *a2);
int32_t sub_1428c79c0(uint64_t a1, uint64_t a2, uint64_t a3, void *a4, uint32_t a5);
int32_t sub_1428c79f0(uint64_t a1, uint32_t a2, void *a3, int32_t a4);
int32_t sub_1428c7aa0(uint64_t a1, void *a2);
int32_t sub_1428c7af0(struct class_1462fcaa0 *a1, uint64_t a2, uint64_t a3, int32_t a4);

#ifdef __cplusplus
}
#endif
