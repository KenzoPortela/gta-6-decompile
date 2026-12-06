#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d995e0_32 s_140001550_32
#define s_141d995e0_34 s_1406508e0_33
#define s_141d995e0_36 s_140026960_0
#define s_141d995e0_38 s_14024a9a0_32
#define s_141d995e0_40 s_140001830_35
#define s_141d995e0_41 s_14024a9a0_32
#define s_141d995e0_42 s_140384c90_32
#define s_141d995e0_44 s_141029cb0_0
#define s_141d995e0_45 s_140384c90_32
#define s_141d995e0_48 s_140003a10_33
#define s_141d995e0_49 s_141ba7bf0_35

#define FD_SLOTS_class_1465145e0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1465145e0_vtbl { FD_SLOTS_class_1465145e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465145e0_vtbl) == 24, "");
#define FD_FIELDS_class_1465145e0 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;  \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4]; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[3]; \
    uint8_t f0x2f_8; \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    uint64_t f0x38_64;  \
    uint32_t f0x40_32; \
    uint32_t f0x44_32; \
    uint64_t f0x48_64;
struct class_1465145e0 { union { struct class_1465145e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465145e0 
#ifdef __cplusplus
int32_t vf1(uint64_t a2); struct class_1465145e0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465145e0) == 80, "");
struct s_141d995e0_33 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d995e0_33) == 48, "");
struct s_141d995e0_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d995e0_35) == 32, "");
struct s_141d995e0_37 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d995e0_37) == 32, "");
struct s_141d995e0_39 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d995e0_39) == 40, "");
struct s_141d995e0_43 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d995e0_43) == 32, "");
struct s_141d995e0_46 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d995e0_46) == 32, "");
struct s_141d995e0_47 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d995e0_47) == 32, "");
#define s_141d995e0_0 class_1465145e0

#define s_141d995e0_0 class_1465145e0
struct class_1465145e0;

int32_t sub_141d995e0(struct s_141d995e0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
