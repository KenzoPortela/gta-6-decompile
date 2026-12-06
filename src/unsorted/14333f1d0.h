#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463f9040 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_1463f9040_vtbl { FD_SLOTS_class_1463f9040 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f9040_vtbl) == 88, "");
#define FD_FIELDS_class_1463f9040 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[44]; \
    uint32_t f0x38_32; \
    uint8_t _pad_0x3c[4];
struct class_1463f9040 { union { struct class_1463f9040_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f9040 
#ifdef __cplusplus
int8_t vf10(void *a2); void vf9(uint64_t a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f9040) == 64, "");

struct class_1463f9040;

extern const uint8_t g_1463f9040[];

struct class_1463f9040 *sub_14333f1d0(void);

#ifdef __cplusplus
}
#endif
