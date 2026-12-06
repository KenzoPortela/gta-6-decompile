#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1459bb340_2 s_1400016d0_33
#define s_1459bba70_32 s_1400016d0_33
#define s_1459bb180_0 s_14032a9c0_0
#define s_1459bba70_34 s_1407d33b0_0
#define s_1459bb3c0_33 s_141ca7dc0_1
#define s_1459bb280_0 s_1420aef30_0
#define s_1459bb9a0_0 s_143c932a0_0
#define s_1459bb580_0 s_145324580_0
#define s_1459bb210_0 s_1459baef0_0
#define s_1459baef0_32 s_140007210_32
#define s_1459baef0_34 s_14141ac10_34
#define s_1459baef0_36 s_14141ac10_34
#define s_1459bb0a0_0 s_1402e0870_1
#define s_1459bb140_0 s_14000b5b0_32
#define s_1459bb340_32 s_1400019e0_34
#define s_1459bb3c0_32 s_14003bf10_33
#define s_1459bb4a0_0 s_140003340_34
#define s_1459bb580_32 s_140001440_34
#define s_1459bb580_33 s_142cbfc30_33
#define s_1459bb660_32 s_140001000_32
#define s_1459bb770_32 s_14001b020_1
#define s_1459bb840_33 s_1401f7500_80
#define s_1459bb840_34 s_140001440_32
#define s_1459bb930_32 s_14001b020_1
#define s_1459bb950_32 s_140001440_32
#define s_1459bb950_33 s_140651b10_33
#define s_141ca7dc0_1 s_140052c00_37
#define s_145324730_0 s_145324580_0
#define s_145324580_0 s_140d885d0_0

struct s_1459baef0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4184];
    uint64_t f0x1068_64;
    uint8_t _pad_0x1070[8];
    uint64_t f0x1078_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459baef0_0) == 4224, "");
struct s_1459baef0_33 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459baef0_33) == 1096, "");
struct s_1459baef0_35 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459baef0_35) == 1096, "");
struct s_1459bb4d0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint32_t f0x30_32;
            uint16_t f0x34_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[53];
            uint8_t f0x35_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459bb4d0_32) == 54, "");
struct s_1459bb660_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[359];
    uint8_t f0x177_8;
    uint8_t _pad_0x178[7240];
    uint64_t f0x1dc0_64;
    uint8_t _pad_0x1dc8[232];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459bb660_0) == 7864, "");
struct s_1459bb660_33 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459bb660_33) == 1096, "");
struct s_1459bb660_34 {
    uint8_t _pad_0x0[1392];
    uint64_t f0x570_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459bb660_34) == 1400, "");
struct s_1459bb840_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459bb840_32) == 1096, "");
struct s_1459bba70_0 {
    uint8_t _pad_0x0[616];
    uint64_t f0x268_64;
    uint8_t _pad_0x270[2348];
    uint32_t f0xb9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459bba70_0) == 2976, "");
#define s_1459bb1b0_0 class_146303670
#define s_1459bb840_0 class_14650f3a0
#define s_1459bb950_0 class_14650f3a0
#define s_1459bb090_0 class_14651f080
#define s_1459bba70_33 class_1465ad820
#define s_1459bb3c0_34 class_146628a10

struct class_1463aefc0;
struct class_1465a8b10;
#define s_140054d50_0 class_1461fd800
struct class_1461fd800;
struct s_140052c00_37;
struct s_140d885d0_0;
struct s_1459baef0_0;
#define s_1459bb090_0 class_14651f080
struct class_14651f080;
struct s_1402e0870_1;
struct s_14000b5b0_32;
struct s_14032a9c0_0;
#define s_1459bb1b0_0 class_146303670
struct class_146303670;
struct s_1459baef0_0;
struct s_1420aef30_0;
struct s_1400016d0_33;
struct s_140003340_34;
struct s_140d885d0_0;
struct s_1459bb660_0;
#define s_1459bb840_0 class_14650f3a0
struct class_14650f3a0;
#define s_1459bb950_0 class_14650f3a0
struct class_14650f3a0;
struct s_143c932a0_0;
struct s_1459bba70_0;

void *sub_1459baef0(struct s_1459baef0_0 *a1);
void sub_1459bb080(void);
void sub_1459bb090(struct s_1459bb090_0 *a1);
void sub_1459bb0a0(struct s_1459bb0a0_0 *a1);
void sub_1459bb0c0(uint64_t a1);
void sub_1459bb100(uint64_t a1);
void sub_1459bb130(void *a1);
uint64_t sub_1459bb140(struct s_1459bb140_0 *a1);
uint64_t sub_1459bb170(struct s_1459bb180_0 *a1);
struct s_1459bb180_0 *sub_1459bb180(struct s_1459bb180_0 *a1);
void sub_1459bb1b0(struct s_1459bb1b0_0 *a1);
void sub_1459bb210(struct s_1459bb210_0 *a1);
void sub_1459bb280(struct s_1459bb280_0 *a1);
void sub_1459bb340(struct class_1465a8b10 *a1, void *a2, struct s_1459bb340_2 *a3);
void sub_1459bb3c0(struct s_145324730_0 *a1);
struct s_1459bb4a0_0 *sub_1459bb4a0(struct s_1459bb4a0_0 *a1);
void sub_1459bb4d0(void *a1);
int32_t sub_1459bb580(struct s_1459bb580_0 *a1, struct s_141ca7dc0_1 *a2);
void sub_1459bb660(struct s_1459bb660_0 *a1);
uint64_t sub_1459bb750(struct class_1463aefc0 *a1);
void sub_1459bb770(struct s_140054d50_0 *a1, void *a2);
int32_t sub_1459bb790(void *a1, uint32_t a2, uint8_t a3);
void sub_1459bb840(struct s_1459bb840_0 *a1);
void sub_1459bb930(struct s_140054d50_0 *a1, void *a2);
void sub_1459bb950(struct s_1459bb950_0 *a1);
void sub_1459bb9a0(struct s_1459bb9a0_0 *a1, uint32_t a2);
void sub_1459bba60(uint64_t a1);
void sub_1459bba70(struct s_1459bba70_0 *a1);

#ifdef __cplusplus
}
#endif
