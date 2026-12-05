#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465ca240 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1465ca240_vtbl { FD_SLOTS_class_1465ca240 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ca240_vtbl) == 56, "");
#define FD_FIELDS_class_1465ca240 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint8_t f0x20_8; \
    uint8_t _pad_0x21[7];
struct class_1465ca240 { union { struct class_1465ca240_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ca240 
#ifdef __cplusplus
struct class_1465ca240 * ctor(); void vf1(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ca240) == 40, "");

struct class_1465ca240;

extern const uint8_t g_1465ca240[];


#ifdef __cplusplus
}
#endif
