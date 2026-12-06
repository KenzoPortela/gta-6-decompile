#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463e2a30 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463e2a30_vtbl { FD_SLOTS_class_1463e2a30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e2a30_vtbl) == 72, "");
#define FD_FIELDS_class_1463e2a30 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[20]; \
    uint32_t f0x20_32; \
    uint8_t f0x24_8; \
    uint8_t _pad_0x25[3]; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4];
struct class_1463e2a30 { union { struct class_1463e2a30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e2a30 
#ifdef __cplusplus
int32_t vf4(); struct class_1463e2a30 * ctor(); struct class_1463e2a30 * deleting_dtor(uint32_t a2); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e2a30) == 48, "");

struct class_1463e2a30;

struct class_1463e2a30 *sub_1432d7230(void);

#ifdef __cplusplus
}
#endif
