#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141679e40_35 s_1400016d0_33
#define s_1416793c0_0 s_14012eab0_0
#define s_141679bd0_1 s_140bac760_0
#define s_141679da0_1 s_140bac760_0
#define s_141679420_32 s_140001550_32
#define s_141679420_33 s_140003a10_33
#define s_141679420_34 s_140046740_34
#define s_141679420_36 s_140002320_36
#define s_141679940_32 s_14000b5b0_33
#define s_141679a30_2 s_140014c20_0
#define s_141679a30_32 s_140002320_36
#define s_141679a30_33 s_140007210_32
#define s_141679b00_32 s_1400019e0_34
#define s_141679c60_32 s_1400262f0_0
#define s_141679e40_32 s_140001440_34
#define s_141679e40_33 s_14000b5b0_33
#define s_141679e40_37 s_14004cb50_0
#define s_14167a0b0_32 s_14000b5b0_33
#define s_14167a0b0_34 s_1400019e0_34
#define s_14167a0b0_35 s_140002320_36
#define s_14167a590_32 s_140002320_36
#define s_14167a590_33 s_140001440_34
#define s_1453b7790_0 s_14075cca0_32

#define FD_SLOTS_class_146400d48 \
    fn_t vf0;
struct class_146400d48_vtbl { FD_SLOTS_class_146400d48 } __attribute__((packed));
_Static_assert(sizeof(struct class_146400d48_vtbl) == 8, "");
#define FD_SLOTS_class_1465b46c8 \
    fn_t vf0;
struct class_1465b46c8_vtbl { FD_SLOTS_class_1465b46c8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b46c8_vtbl) == 8, "");
#define FD_FIELDS_class_146400d48 \
    uint8_t _pad_0x8[4]; \
    uint32_t f0xc_32; \
    uint8_t f0x10_8;
struct class_146400d48 { union { struct class_146400d48_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146400d48 
#ifdef __cplusplus
struct class_146400d48 * vf0(uint32_t a2); void ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146400d48) == 17, "");
#define FD_FIELDS_class_1465b46c8
struct class_1465b46c8 { union { struct class_1465b46c8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b46c8 
#ifdef __cplusplus
struct class_1465b46c8 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b46c8) == 8, "");
struct s_141679a30_0 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint16_t f0x60_16;
    uint8_t _pad_0x62[6];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141679a30_0) == 112, "");
struct s_141679b70_0 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint16_t f0x60_16;
    uint16_t f0x62_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141679b70_0) == 100, "");
struct s_141679bd0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141679bd0_32) == 26, "");
struct s_141679c60_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint16_t f0x50_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141679c60_0) == 82, "");
struct s_141679da0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141679da0_32) == 32, "");
struct s_141679e40_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141679e40_34) == 168, "");
struct s_141679e40_36 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[256];
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141679e40_36) == 284, "");
#define s_141679400_0 class_1465b4690
#define s_141679410_0 class_1465b4690
#define s_141679420_0 class_1465b4690
#define s_141679e40_0 class_1465b4690
#define s_14167a0b0_0 class_1465b4690
#define s_141679420_35 class_146628a10
#define s_141679cc0_32 class_146628a10
#define s_14167a0b0_33 class_146628a10

struct class_146400d48;
struct class_1465b4690;
struct class_1465b46c8;
struct s_141679a30_0;
struct s_140014c20_0;
struct s_141679b70_0;
struct s_140bac760_0;
struct s_141679c60_0;
struct s_140bac760_0;
struct s_14075cca0_32;

extern const uint8_t g_146400d48[];
extern const uint8_t g_1465b46b8[];
extern const uint8_t g_1467651b8[];
extern uint64_t g_1499ff400;

void sub_141679390(struct class_1465b4690 *a1);
int32_t sub_1416793a0(struct class_1465b4690 *a1);
void sub_1416793c0(struct class_1465b4690 *a1);
void sub_141679400(struct class_1465b4690 *a1);
void sub_141679410(struct class_1465b4690 *a1);
void sub_141679420(struct class_1465b4690 *a1, uint64_t a2, uint64_t a3, uint64_t a4);
int8_t sub_141679900(void *a1, struct s_141679a30_2 *a2, uint64_t a3);
void sub_1416799f0(void *a1, void *a2);
int32_t sub_141679a30(struct s_141679a30_0 *a1, uint32_t a2, struct s_141679a30_2 *a3, uint64_t a4);
void sub_141679b00(struct s_141679b70_0 *a1, void *a2, uint64_t a3);
void sub_141679b70(struct s_141679b70_0 *a1, uint64_t a2);
int8_t sub_141679bd0(struct s_141679c60_0 *a1, struct s_141679bd0_1 *a2, uint32_t a3, struct s_1453b7790_0 *a4);
void *sub_141679c60(struct s_141679c60_0 *a1, uint32_t a2);
int8_t sub_141679da0(struct s_141679c60_0 *a1, struct s_141679da0_1 *a2, uint32_t a3, struct s_1453b7790_0 *a4);
void sub_141679e40(struct class_1465b4690 *a1);
void sub_14167a0b0(struct class_1465b4690 *a1, uint64_t a2, uint64_t a3, uint64_t a4);
void *sub_14167a590(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
