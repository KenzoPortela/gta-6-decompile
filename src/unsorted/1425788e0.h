#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461fd3e0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1461fd3e0_vtbl { FD_SLOTS_class_1461fd3e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461fd3e0_vtbl) == 48, "");
#define FD_FIELDS_class_1461fd3e0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[768]; \
    uint32_t f0x30c_32; \
    uint32_t f0x310_32; \
    uint32_t f0x314_32; \
    uint32_t f0x318_32;
struct class_1461fd3e0 { union { struct class_1461fd3e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461fd3e0 
#ifdef __cplusplus
double vf1(); int32_t vf2(struct s_140983c40_0 *a2); int8_t vf4(void *a2, void *a3); int8_t vf5(); struct class_1461fd3e0 * ctor(); struct class_1461fd3e0 * vf0(uint32_t a2); void vf3(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461fd3e0) == 796, "");

struct class_1461fd3e0;


#ifdef __cplusplus
}
#endif
