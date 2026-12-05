#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14532b8c0_32 s_140163360_0
#define s_14532bb00_32 s_140163360_0
#define s_14532b8c0_33 s_1404b3d50_32
#define s_14532b8c0_1 s_1405e70b0_1
#define s_14532bb00_1 s_1405e70b0_1
#define s_14532b190_32 s_1405e6910_32
#define s_14532b190_33 s_1405e6910_33
#define s_14532b190_34 s_1405e6910_32
#define s_14532b190_35 s_1400076c0_32
#define s_14532b190_37 s_1405e6910_33
#define s_14532b190_38 s_1405e6910_32
#define s_14532b7f0_33 s_140005d90_32
#define s_14532b7f0_34 s_1405e78f0_34
#define s_14532b8c0_34 s_1405e78f0_34
#define s_14532b9f0_32 s_140f6a700_33
#define s_1405e6810_0 s_1400016d0_33
#define s_144db9200_0 s_140008d40_0

struct s_14532b190_36 {
    uint8_t _pad_0x0[560];
    uint32_t f0x230_32;
    uint32_t f0x234_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14532b190_36) == 568, "");
struct s_14532b7f0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14532b7f0_32) == 40, "");

struct class_1463a25f0;
struct class_1463a28b0;
struct class_1463adb90;
struct s_1400016d0_33;
struct s_140008d40_0;
struct s_1405e70b0_1;
struct s_1405e70b0_1;

int32_t sub_14532b190(void *a1, uint32_t a2);
int8_t sub_14532b7c0(uint32_t a1, void *a2);
int8_t sub_14532b7d0(int32_t a1, int32_t a2, int32_t a3);
int32_t sub_14532b7f0(struct class_1463adb90 *a1, void *a2);
uint64_t sub_14532b8c0(struct class_1463a28b0 *a1, struct s_14532b8c0_1 *a2);
void *sub_14532b9f0(uint32_t a1, void *a2, struct s_144db9200_0 *a3);
uint64_t sub_14532baf0(struct s_144db9200_0 *a1);
uint64_t class_1463a25f0__vf20(struct class_1463a25f0 *self, struct s_14532bb00_1 *a2, struct s_1405e6810_0 *a3);

#ifdef __cplusplus
}
#endif
