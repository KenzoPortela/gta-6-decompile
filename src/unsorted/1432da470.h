#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1432da5e0_32 s_140a79160_32
#define s_1432da7d0_32 s_140ed14d0_32
#define s_1432da7d0_33 s_140ed14d0_33

#define FD_SLOTS_class_1463e5f30 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463e5f30_vtbl { FD_SLOTS_class_1463e5f30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e5f30_vtbl) == 72, "");
#define FD_SLOTS_class_1463e8540 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1463e8540_vtbl { FD_SLOTS_class_1463e8540 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e8540_vtbl) == 32, "");
#define FD_FIELDS_class_1463e5f30 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint64_t f0x28_64;  \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    uint64_t f0x38_64;
struct class_1463e5f30 { union { struct class_1463e5f30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e5f30 
#ifdef __cplusplus
int32_t vf4(); struct class_1463e5f30 * deleting_dtor(uint32_t a2); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e5f30) == 64, "");
#define FD_FIELDS_class_1463e8540 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64; \
    uint8_t f0x20_8; \
    uint32_t f0x21_32; \
    uint8_t _pad_0x25[3]; \
    union { uint64_t f0x28_64; struct class_1463df760 *f0x28_p; };
struct class_1463e8540 { union { struct class_1463e8540_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e8540 
#ifdef __cplusplus
struct class_1463e8540 * deleting_dtor(uint32_t a2); void sub_1432da950();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e8540) == 48, "");
#define s_1432da950_0 class_1463e8540

struct class_1463e5f30;
struct class_1463e8540;
struct class_14659e650;

extern const uint8_t g_1463e5f30[];
extern const uint8_t g_1463e8540[];
extern uint64_t g_146aef210;
extern uint64_t g_1485681d8;

struct class_1463e5f30 *sub_1432da470(void);
void sub_1432da4b0(uint64_t a1, struct class_1463e5f30 *a2);
struct class_14659e650 *class_1463e5f30__vf8(void);

#ifdef __cplusplus
}
#endif
