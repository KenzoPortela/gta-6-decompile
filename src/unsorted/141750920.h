#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463479c0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_1463479c0_vtbl { FD_SLOTS_class_1463479c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463479c0_vtbl) == 64, "");
#define FD_FIELDS_class_146347980 \
    uint64_t f0x8_64;
struct class_146347980 { union { struct class_146347980_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146347980 
#ifdef __cplusplus
struct class_146347980 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146347980) == 16, "");
#define FD_FIELDS_class_1463479c0 \
    uint8_t _pad_0x8[8]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1463479c0 { union { struct class_1463479c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463479c0 
#ifdef __cplusplus
__regs_t sub_142c247f0(); struct class_146347390 * vf4(struct s_1400016d0_33 *a2); struct class_1463479c0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463479c0) == 24, "");

struct class_1463479c0;

extern const uint8_t g_1463479c0[];

struct class_1463479c0 *sub_141750920(void);

#ifdef __cplusplus
}
#endif
