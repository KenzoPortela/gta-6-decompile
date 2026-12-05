#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146329400 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146329400_vtbl { FD_SLOTS_class_146329400 } __attribute__((packed));
_Static_assert(sizeof(struct class_146329400_vtbl) == 48, "");
#define FD_FIELDS_class_146329400 \
    uint8_t _pad_0x8[16]; \
    uint64_t f0x18_64; \
    uint8_t _pad_0x20[2]; \
    uint16_t f0x22_16;
struct class_146329400 { union { struct class_146329400_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146329400 
#ifdef __cplusplus
struct class_146329400 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146329400) == 36, "");

struct class_146323950;
struct class_146329400;
struct class_14659e650;

extern const uint8_t g_146329400[];
extern uint64_t g_146987ca0;

int8_t class_146323950__vf3(uint64_t a1, uint32_t a2);
struct class_14659e650 *class_146323950__vf5(void);

#ifdef __cplusplus
}
#endif
