#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463293d0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1463293d0_vtbl { FD_SLOTS_class_1463293d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463293d0_vtbl) == 48, "");
#define FD_FIELDS_class_1463293d0 \
    uint8_t _pad_0x8[16]; \
    uint64_t f0x18_64; \
    uint8_t _pad_0x20[2]; \
    uint16_t f0x22_16;
struct class_1463293d0 { union { struct class_1463293d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463293d0 
#ifdef __cplusplus
struct class_1463293d0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463293d0) == 36, "");

struct class_146323920;
struct class_1463293d0;
struct class_14659e650;

extern const uint8_t g_1463293d0[];
extern uint64_t g_146987928;

int8_t class_146323920__vf3(uint64_t a1, uint32_t a2);
struct class_14659e650 *class_146323920__vf5(void);

#ifdef __cplusplus
}
#endif
