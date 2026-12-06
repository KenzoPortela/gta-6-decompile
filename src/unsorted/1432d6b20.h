#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1432d6b20_32 s_140a79160_32
#define s_1432d6d10_32 s_140ed14d0_32
#define s_1432d6d10_33 s_140ed14d0_33

#define FD_SLOTS_class_1463e8910 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1463e8910_vtbl { FD_SLOTS_class_1463e8910 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e8910_vtbl) == 32, "");
#define FD_FIELDS_class_1463e8910 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64; \
    uint8_t f0x20_8; \
    uint32_t f0x21_32; \
    uint8_t _pad_0x25[3]; \
    union { uint64_t f0x28_64; struct class_1463df760 *f0x28_p; };
struct class_1463e8910 { union { struct class_1463e8910_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e8910 
#ifdef __cplusplus
struct class_1463e8910 * deleting_dtor(uint32_t a2); void sub_1432d6e90();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e8910) == 48, "");
#define s_1432d6e90_0 class_1463e8910

struct class_1463df760;
struct class_1463e2b10;
struct class_1463e8910;
struct class_14659e650;

extern const uint8_t g_1463e8910[];
extern uint64_t g_146af1e88;
extern uint64_t g_148568210;

struct class_14659e650 *class_1463e2b10__vf8(void);

#ifdef __cplusplus
}
#endif
