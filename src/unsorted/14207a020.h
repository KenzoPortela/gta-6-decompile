#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14652d2c0 \
    fn_t vf0_deleting_dtor; \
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
struct class_14652d2c0_vtbl { FD_SLOTS_class_14652d2c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14652d2c0_vtbl) == 88, "");
#define FD_FIELDS_class_14652d2c0 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;  \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[7];
struct class_14652d2c0 { union { struct class_14652d2c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14652d2c0 
#ifdef __cplusplus
int32_t vf6(); int8_t vf4(struct s_143b5d170_1 *a2); struct class_14652d2c0 * deleting_dtor(uint32_t a2); uint64_t vf5(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14652d2c0) == 32, "");

struct class_14652d2c0;

extern const uint8_t g_14652d2c0[];

struct class_14652d2c0 *sub_14207a020(void);

#ifdef __cplusplus
}
#endif
