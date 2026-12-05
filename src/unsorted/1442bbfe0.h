#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442bc0c0_44 s_140129050_34
#define s_1442bc0c0_41 s_14190a140_48
#define s_1442bc0c0_2 s_140210fd0_1
#define s_1442bc0c0_32 s_140001550_32
#define s_1442bc0c0_33 s_140001440_32
#define s_1442bc0c0_35 s_140026270_2
#define s_1442bc0c0_36 s_1419c3240_32
#define s_1442bc0c0_37 s_14004c170_39
#define s_1442bc0c0_38 s_1408a6810_46
#define s_1442bc0c0_43 s_140003a10_33
#define s_1442bc0c0_46 s_1400189b0_35
#define s_1442bc780_34 s_1400189b0_35

#define FD_SLOTS_class_1465ce9a0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5;
struct class_1465ce9a0_vtbl { FD_SLOTS_class_1465ce9a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ce9a0_vtbl) == 48, "");
#define FD_FIELDS_class_1465ce9a0 \
    union { uint64_t f0x8_64; struct class_1465d8230 *f0x8_p; }; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7]; \
    uint64_t f0x18_64;  \
    uint8_t _pad_0x20[64];
struct class_1465ce9a0 { union { struct class_1465ce9a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ce9a0 
#ifdef __cplusplus
int32_t vf5(struct s_1442bc0c0_1 *a2, struct s_140210fd0_1 *a3); struct class_1465ce9a0 * ctor(struct class_1465d8230 *a2); struct class_1465ce9a0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ce9a0) == 96, "");
struct s_1442bc0c0_1 {
    uint8_t _pad_0x0[420];
    uint32_t f0x1a4_32;
    uint64_t f0x1a8_64;
    uint8_t _pad_0x1b0[68];
    uint32_t f0x1f4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442bc0c0_1) == 504, "");
struct s_1442bc0c0_34 {
    uint8_t _pad_0x0[28264];
    uint64_t f0x6e68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442bc0c0_34) == 28272, "");
struct s_1442bc0c0_40 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442bc0c0_40) == 32, "");
struct s_1442bc0c0_42 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442bc0c0_42) == 32, "");
struct s_1442bc0c0_45 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442bc0c0_45) == 32, "");
struct s_1442bc780_32 {
    uint8_t _pad_0x0[108];
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442bc780_32) == 176, "");
struct s_1442bc780_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442bc780_33) == 32, "");
#define s_1442bc0c0_39 class_14667eb80

struct class_1465ce9a0;
struct class_1465d8230;
struct s_1442bc0c0_1;
struct s_140210fd0_1;

extern const uint8_t g_1465ce9a0[];

int8_t class_1465ce9a0__vf0(uint64_t a1, uint32_t a2);
void *class_1465ce9a0__vf1(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
