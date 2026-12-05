#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145214120_1 s_1400016d0_33
#define s_1452141a0_1 s_1400016d0_33
#define s_145214360_1 s_1400016d0_33
#define s_145214360_32 s_1403693c0_0
#define s_145214480_32 s_1403693c0_0
#define s_1452140c0_0 s_140369480_0
#define s_145214360_33 s_140369600_34
#define s_145214710_32 s_14114a330_1
#define s_1452141a0_32 s_140014250_35
#define s_1452141a0_33 s_140351040_33
#define s_1452142c0_32 s_140001440_34
#define s_145214360_34 s_14000b5b0_33
#define s_145214360_35 s_14000b5b0_33
#define s_145214480_33 s_14000b5b0_33
#define s_145214500_32 s_140001440_34
#define s_1452145e0_32 s_14000b5b0_33
#define s_140369840_0 s_1400016d0_33

struct s_1452141a0_0 {
    uint8_t _pad_0x0[204];
    uint32_t f0xcc_32;
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[41];
    uint8_t f0xfd_8;
    uint8_t _pad_0xfe[9];
    uint8_t f0x107_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452141a0_0) == 264, "");
struct s_145214230_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[204];
            uint32_t f0xcc_32;
            uint32_t f0xd0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[204];
            uint64_t f0xcc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145214230_0) == 212, "");
struct s_145214500_33 {
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64;
    uint8_t _pad_0x4c8[1520];
    uint32_t f0xab8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145214500_33) == 2748, "");
#define s_145214120_0 class_146400770
#define s_145214360_0 class_146400770
#define s_145214480_0 class_146400770
#define s_145214500_0 class_146400770
#define s_1452145e0_0 class_146400770
#define s_145214710_0 class_146400770

struct s_140369480_0;
struct s_1400016d0_33;
struct s_140369480_0;
#define s_145214120_0 class_146400770
struct class_146400770;
struct s_1400016d0_33;
struct s_1452141a0_0;
struct s_1400016d0_33;
struct s_145214230_0;
#define s_145214360_0 class_146400770
struct class_146400770;
struct s_1400016d0_33;
#define s_145214480_0 class_146400770
struct class_146400770;
#define s_145214500_0 class_146400770
struct class_146400770;
#define s_1452145e0_0 class_146400770
struct class_146400770;
#define s_145214710_0 class_146400770
struct class_146400770;

int8_t sub_145214090(struct s_140369480_0 *a1);
int32_t sub_1452140c0(struct s_1452140c0_0 *a1);
int8_t sub_145214120(struct s_145214120_0 *a1, struct s_145214120_1 *a2);
void sub_1452141a0(struct s_1452141a0_0 *a1, struct s_1452141a0_1 *a2);
void sub_145214230(struct s_145214230_0 *a1);
void sub_1452142c0(uint32_t a1, struct s_140369840_0 *a2, uint8_t a3);
void sub_145214360(struct s_145214360_0 *a1, struct s_145214360_1 *a2);
int32_t sub_145214480(struct s_145214480_0 *a1);
void sub_145214500(struct s_145214500_0 *a1);
void sub_1452145e0(struct s_1452145e0_0 *a1, uint32_t a2);
void sub_145214710(struct s_145214710_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
