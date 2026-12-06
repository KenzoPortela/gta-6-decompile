#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463971e0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1463971e0_vtbl { FD_SLOTS_class_1463971e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463971e0_vtbl) == 32, "");
#define FD_FIELDS_class_1463971e0 \
    uint8_t _pad_0x8[16]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[20]; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[4];
struct class_1463971e0 { union { struct class_1463971e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463971e0 
#ifdef __cplusplus
int8_t vf2(struct s_1408f87b0_35 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463971e0) == 56, "");

struct class_1463971e0;

extern const uint8_t g_1463971e0[];

struct class_1463971e0 *sub_14288d390(void);

#ifdef __cplusplus
}
#endif
