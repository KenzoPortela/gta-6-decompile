#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141965bf0_0 s_1400016d0_33
#define s_141965470_0 s_14072fcf0_0
#define s_141965660_0 s_14072fcf0_0
#define s_141965c80_0 s_1408a7dc0_0
#define s_141965dc0_0 s_1408a84d0_0
#define s_141965aa0_0 s_140a4e170_0
#define s_141965b70_0 s_140a4e390_0
#define s_1419651d0_0 s_140dc2d50_0
#define s_141964fe0_32 s_140975160_33
#define s_1419651b0_32 s_14001b020_1
#define s_141965c80_32 s_1408a9380_0
#define s_141965f10_32 s_140632c70_32

#define FD_SLOTS_class_1466c8688 \
    fn_t vf0_deleting_dtor;
struct class_1466c8688_vtbl { FD_SLOTS_class_1466c8688 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466c8688_vtbl) == 8, "");
#define FD_FIELDS_class_1466c8688 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[43]; \
    uint64_t f0x38_64;  \
    uint64_t f0x40_64;
struct class_1466c8688 { union { struct class_1466c8688_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466c8688 
#ifdef __cplusplus
struct class_1466c8688 * deleting_dtor(uint32_t a2); struct class_1466c8688 * deleting_dtor_2(uint32_t a2); struct class_1466c8688 * deleting_dtor_3(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466c8688) == 72, "");
struct s_141965470_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141965470_32) == 24, "");
struct s_141965470_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141965470_33) == 24, "");
struct s_141965470_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141965470_34) == 24, "");
#define s_141965f10_0 class_146370910
#define s_141964f00_32 class_146628a10

struct class_1463708a0;
struct class_146370910;
struct class_146370960;
struct class_146370b90;
struct class_146370c50;
struct class_146372020;
struct class_1465283f0;
struct class_146535130;
struct class_1466c8640;
struct s_140dc2d50_0;
struct s_14072fcf0_0;
struct s_14072fcf0_0;
struct s_140a4e170_0;
struct s_140a4e390_0;
struct s_1400016d0_33;
struct s_1408a7dc0_0;
struct s_1408a84d0_0;

extern uint8_t g_149930e08[];

uint64_t sub_1419651b0(void *a1);
void sub_1419651d0(struct s_1419651d0_0 *a1);
void sub_141965470(struct s_141965470_0 *a1);
void sub_1419655d0(struct s_141965660_0 *a1);
void sub_141965660(struct s_141965660_0 *a1);
uint128_t sub_141965aa0(struct s_141965aa0_0 *a1);
void sub_141965b70(struct s_141965b70_0 *a1);
void sub_141965bf0(struct s_141965bf0_0 *a1);
void sub_141965c60(struct s_141965c80_0 *a1);
void sub_141965c80(struct s_141965c80_0 *a1);
void sub_141965dc0(struct s_141965dc0_0 *a1);
void sub_141965f10(struct class_146370910 *a1);

#ifdef __cplusplus
}
#endif
