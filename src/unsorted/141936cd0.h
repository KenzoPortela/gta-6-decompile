#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146347a00 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_146347a00_vtbl { FD_SLOTS_class_146347a00 } __attribute__((packed));
_Static_assert(sizeof(struct class_146347a00_vtbl) == 64, "");
#define FD_FIELDS_class_146347a00 \
    uint8_t _pad_0x8[16]; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4];
struct class_146347a00 { union { struct class_146347a00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146347a00 
#ifdef __cplusplus
struct class_1463473e0 * vf4(struct s_1400016d0_33 *a2); struct class_146347a00 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146347a00) == 40, "");

struct class_146347a00;

extern const uint8_t g_146347a00[];

struct class_146347a00 *sub_141936cd0(void);

#ifdef __cplusplus
}
#endif
