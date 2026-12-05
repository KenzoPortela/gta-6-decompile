#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1432d94b0_32 s_140a79160_32
#define s_1432d96a0_32 s_140ed14d0_32
#define s_1432d96a0_33 s_140ed14d0_33

#define FD_SLOTS_class_1463e8670 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1463e8670_vtbl { FD_SLOTS_class_1463e8670 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e8670_vtbl) == 32, "");
#define FD_FIELDS_class_1463e8670 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64; \
    uint8_t f0x20_8; \
    uint32_t f0x21_32; \
    uint8_t _pad_0x25[3]; \
    uint64_t f0x28_64;
struct class_1463e8670 { union { struct class_1463e8670_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e8670 
#ifdef __cplusplus
struct class_1463e8670 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e8670) == 48, "");

struct class_1463e8620;
struct class_1463e8670;
struct class_14659e650;

extern const uint8_t g_1463e8670[];
extern uint64_t g_146aef898;
extern uint64_t g_1485681f0;

struct class_14659e650 *class_1463e8620__vf8(void);

#ifdef __cplusplus
}
#endif
