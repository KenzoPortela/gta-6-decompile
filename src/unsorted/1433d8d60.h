#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463ff2c0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463ff2c0_vtbl { FD_SLOTS_class_1463ff2c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ff2c0_vtbl) == 72, "");
#define FD_FIELDS_class_1463ff2c0 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1463ff2c0 { union { struct class_1463ff2c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ff2c0 
#ifdef __cplusplus
int32_t vf4(struct s_14007cb10_16 *a2); int32_t vf5(struct s_14001cf20_0 *a2); struct class_1463ff2c0 * ctor(struct class_1463ff2c0 *a2); struct class_1463ff2c0 * ctor_2(); struct class_1463ff2c0 * vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ff2c0) == 24, "");

struct class_1463ff2c0;

struct class_1463ff2c0 *sub_1433d8d60(void);

#ifdef __cplusplus
}
#endif
