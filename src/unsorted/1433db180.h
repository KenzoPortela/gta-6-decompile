#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463fec30 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463fec30_vtbl { FD_SLOTS_class_1463fec30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463fec30_vtbl) == 72, "");
#define FD_FIELDS_class_1463fec30 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;
struct class_1463fec30 { union { struct class_1463fec30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463fec30 
#ifdef __cplusplus
struct class_1463fec30 * ctor(); struct class_1463fec30 * ctor_2(struct class_1463fec30 *a2, uint8_t a3); struct class_1463fec30 * deleting_dtor(uint32_t a2); struct class_1463fec30 * vf6(uint8_t a2); void dtor(); void vf4(struct s_14007cb10_16 *a2); void vf5(struct s_14001cf20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463fec30) == 24, "");

struct class_1463fec30;

struct class_1463fec30 *sub_1433db180(void);

#ifdef __cplusplus
}
#endif
