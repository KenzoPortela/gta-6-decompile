#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146560920 \
    fn_t vf0_deleting_dtor;
struct class_146560920_vtbl { FD_SLOTS_class_146560920 } __attribute__((packed));
_Static_assert(sizeof(struct class_146560920_vtbl) == 8, "");
#define FD_FIELDS_class_146560920 \
    uint8_t _pad_0x8[16]; \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64; \
    uint8_t _pad_0x28[2]; \
    uint16_t f0x2a_16; \
    uint8_t _pad_0x2c[28]; \
    uint32_t f0x48_32; \
    uint32_t f0x4c_32; \
    uint64_t f0x50_64;
struct class_146560920 { union { struct class_146560920_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146560920 
#ifdef __cplusplus
struct class_146560920 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146560920) == 88, "");

struct class_146560920;

extern const uint8_t g_146560920[];


#ifdef __cplusplus
}
#endif
