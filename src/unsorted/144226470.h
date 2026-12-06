#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442264d0_32 s_140567160_44
#define s_144226550_32 s_14002dec0_2
#define s_144226580_0 s_14014a8e0_50
#define s_144226590_0 s_1400f0f10_33
#define s_1442265a0_32 s_140003730_35
#define s_1442265b0_32 s_140001440_32
#define s_1442265b0_33 s_140082570_33

#define FD_SLOTS_class_1465bd8e0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13;
struct class_1465bd8e0_vtbl { FD_SLOTS_class_1465bd8e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bd8e0_vtbl) == 112, "");
#define FD_SLOTS_class_1465b7e60 FD_SLOTS_class_1465bd8e0
struct class_1465b7e60_vtbl { FD_SLOTS_class_1465b7e60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b7e60_vtbl) == 112, "");
#define FD_FIELDS_class_1465bd8e0 \
    union { \
        struct __attribute__((packed)) { \
            union { uint64_t f0x8_64; struct class_14664fb90 *f0x8_p; }; \
            uint8_t _pad_0x10[15]; \
            uint64_t f0x1f_64; \
            uint8_t f0x27_8; \
            uint8_t f0x28_8; \
            uint8_t f0x29_8; \
            uint8_t _pad_0x2a[6]; \
            uint8_t f0x30_8; \
            uint8_t _pad_0x31[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint32_t f0x20_32; \
            uint8_t _pad1_0x24[2]; \
            uint8_t f0x26_8; \
            uint16_t f0x27_16; \
            uint8_t _pad1_0x29[7]; \
            uint32_t f0x30_32; \
        }; \
    };
struct class_1465bd8e0 { union { struct class_1465bd8e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bd8e0 
#ifdef __cplusplus
struct class_1465bd8e0 * ctor(struct class_14664fb90 *a2); struct class_1465bd8e0 * deleting_dtor(uint32_t a2); uint64_t sub_1442265b0(); uint64_t vf3(uint8_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bd8e0) == 52, "");
#define FD_FIELDS_class_1465b7e60 FD_FIELDS_class_1465bd8e0 \
    uint8_t _pad_0x34[4];
struct class_1465b7e60 { union { struct class_1465b7e60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b7e60 
#ifdef __cplusplus
struct class_1465b7e60 * ctor(struct class_14664fb90 *a2); struct class_1465b7e60 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b7e60) == 56, "");
struct s_1442264a0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint8_t f0x24_8;
    uint8_t f0x25_8;
    uint8_t _pad_0x26[3];
    uint8_t f0x29_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442264a0_0) == 42, "");
struct s_144226550_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144226550_0) == 16, "");
struct s_1442265a0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442265a0_0) == 16, "");
#define s_1442265b0_0 class_1465bd8e0

struct class_1465b7e60;
struct class_1465bd8e0;
struct s_1442264a0_0;
struct s_144226550_0;
struct s_14014a8e0_50;
struct s_1400f0f10_33;
struct s_1442265a0_0;

extern const uint8_t g_1465bd8e0[];

int8_t sub_1442264a0(struct s_1442264a0_0 *a1);
int8_t sub_144226550(struct s_144226550_0 *a1);
int8_t sub_144226580(struct s_144226580_0 *a1);
int8_t sub_144226590(struct s_144226590_0 *a1);
int8_t sub_1442265a0(struct s_1442265a0_0 *a1);

#ifdef __cplusplus
}
#endif
