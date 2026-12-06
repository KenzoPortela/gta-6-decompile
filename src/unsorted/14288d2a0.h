#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463971a0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1463971a0_vtbl { FD_SLOTS_class_1463971a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463971a0_vtbl) == 32, "");
#define FD_FIELDS_class_1463971a0 \
    uint8_t _pad_0x8[16]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[84];
struct class_1463971a0 { union { struct class_1463971a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463971a0 
#ifdef __cplusplus
int8_t vf2(struct s_1408f87b0_35 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463971a0) == 112, "");

struct class_1463971a0;

extern const uint8_t g_1463971a0[];

struct class_1463971a0 *sub_14288d2a0(void);

#ifdef __cplusplus
}
#endif
