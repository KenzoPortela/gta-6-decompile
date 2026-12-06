#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1426ad660_32 s_140257190_3
#define s_1426ad740_32 s_140459560_33
#define s_1426ad880_32 s_140003340_34
#define s_1426adb10_32 s_140459560_33
#define s_145b7cdb0_1 s_1401b3190_35

#define FD_SLOTS_class_1462b06e0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1462b06e0_vtbl { FD_SLOTS_class_1462b06e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462b06e0_vtbl) == 40, "");
#define FD_FIELDS_class_1462b06e0 \
    uint8_t _pad_0x8[14400]; \
    uint16_t f0x3848_16; \
    uint8_t _pad_0x384a[3602]; \
    uint32_t f0x465c_32;
struct class_1462b06e0 { union { struct class_1462b06e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462b06e0 
#ifdef __cplusplus
struct class_1462b06e0 * deleting_dtor(uint32_t a2); uint64_t vf2(); void * vf1(struct s_1401b3190_35 *a2, uint8_t a3); void sub_1426ad990(int32_t a2); void sub_1426ada20(void *a2); void sub_1426adb10();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462b06e0) == 18016, "");
struct s_1426acb80_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426acb80_32) == 32, "");
struct s_1426ad880_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426ad880_33) == 32, "");
#define s_1426ad990_0 class_1462b06e0
#define s_1426ada20_0 class_1462b06e0
#define s_1426adb10_0 class_1462b06e0

struct class_1462b0640;
struct class_1462b0690;
struct class_1462b06e0;
struct s_1401b3190_35;

extern const uint8_t g_1462b06e0[];


#ifdef __cplusplus
}
#endif
