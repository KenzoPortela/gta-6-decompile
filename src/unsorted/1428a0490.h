#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1428a04c0_1 s_140014c20_0
#define s_1428a0550_32 s_14005d3e0_42
#define s_1428a05f0_0 s_140014c20_0
#define s_1428a0630_0 s_140141810_42
#define s_1428a0cf0_0 s_1428a0630_0
#define s_1428a0630_32 s_140001550_32
#define s_1428a0630_33 s_140003a10_33
#define s_1428a0630_34 s_1401ebae0_34
#define s_1428a0630_35 s_140003a10_33
#define s_1428a0630_36 s_1400682f0_33
#define s_1428a0630_39 s_140003a10_33
#define s_1428a0630_40 s_140003a10_33
#define s_1428a0630_41 s_140003a10_33
#define s_1428a0ee0_0 s_1428a09b0_0
#define s_1428a09b0_32 s_140d88730_38
#define s_1428a1230_0 s_140253d00_0
#define s_1428a1230_1 s_140058f30_0

#define FD_SLOTS_class_14659e640 \
    fn_t vf0_deleting_dtor;
struct class_14659e640_vtbl { FD_SLOTS_class_14659e640 } __attribute__((packed));
_Static_assert(sizeof(struct class_14659e640_vtbl) == 8, "");
#define FD_FIELDS_class_14659e640 \
    uint8_t _pad_0x8[192]; \
    uint8_t f0xc8_8; \
    uint8_t f0xc9_8; \
    uint8_t _pad_0xca[6]; \
    union { uint64_t f0xd0_64; struct class_146209118 *f0xd0_p; }; \
    uint64_t f0xd8_64;  \
    uint32_t f0xe0_32;
struct class_14659e640 { union { struct class_14659e640_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14659e640 
#ifdef __cplusplus
int8_t sub_1440833e0(struct s_140005030_32 *a2, uint64_t a3); struct class_14659e640 * deleting_dtor(uint32_t a2); void dtor(); void sub_144083180(); void sub_144083190(); void sub_1440838f0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14659e640) == 228, "");
struct s_1428a0530_0 {
    uint8_t _pad_0x0[192];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[12];
    uint8_t f0xd0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428a0530_0) == 209, "");
struct s_1428a0550_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428a0550_1) == 68, "");
struct s_1428a05d0_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428a05d0_0) == 44, "");
struct s_1428a0630_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428a0630_1) == 80, "");
struct s_1428a0630_37 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[7];
    uint8_t f0x27_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428a0630_37) == 40, "");
struct s_1428a0630_38 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428a0630_38) == 24, "");
struct s_1428a09b0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428a09b0_0) == 16, "");
struct s_1428a0d50_0 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[32];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[4];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[4];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428a0d50_0) == 208, "");
struct s_1428a0ee0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[20];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[20];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[20];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[20];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[20];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[20];
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428a0ee0_32) == 172, "");
#define s_1428a0550_0 class_1462fb400

struct class_1461ae0e0;
struct class_1462fb400;
struct class_14659e640;
struct class_14659e650;
struct s_140014c20_0;
struct s_1428a0550_1;
struct s_1428a05d0_0;
struct s_140014c20_0;
struct s_140141810_42;
struct s_1428a0630_1;
struct s_1428a09b0_0;
struct s_140141810_42;
struct s_1428a0d50_0;
struct s_1428a09b0_0;
struct s_140253d00_0;
struct s_140058f30_0;

extern const uint8_t g_14659e640[];

void sub_1428a0550(struct class_1462fb400 *a1, struct s_1428a0550_1 *a2);
int8_t sub_1428a05d0(struct s_1428a05d0_0 *a1);
void sub_1428a05f0(struct s_1428a05f0_0 *a1, void *a2, uint32_t a3);
void sub_1428a0630(struct s_1428a0630_0 *a1, struct s_1428a0630_1 *a2, uint32_t a3);
struct class_14659e650 *sub_1428a0990(void *a1);
int8_t sub_1428a09b0(struct s_1428a09b0_0 *a1, uint32_t a2, uint32_t a3);
void sub_1428a0cf0(struct s_1428a0cf0_0 *a1);
void sub_1428a0d50(struct s_1428a0d50_0 *a1, uint8_t a2);
void sub_1428a0ee0(struct s_1428a0ee0_0 *a1, uint32_t a2);
void sub_1428a1230(struct s_1428a1230_0 *a1, struct s_1428a1230_1 *a2);

#ifdef __cplusplus
}
#endif
