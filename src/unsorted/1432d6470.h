#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463e2b60 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463e2b60_vtbl { FD_SLOTS_class_1463e2b60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e2b60_vtbl) == 72, "");
#define FD_FIELDS_class_1463e2b60 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[20]; \
    uint64_t f0x20_64; \
    uint64_t f0x28_64; \
    uint8_t f0x30_8; \
    uint8_t _pad_0x31[3]; \
    uint64_t f0x34_64; \
    uint8_t _pad_0x3c[4];
struct class_1463e2b60 { union { struct class_1463e2b60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e2b60 
#ifdef __cplusplus
int32_t vf4(); struct class_1463e2b60 * ctor(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e2b60) == 64, "");

struct class_1463e2b60;

struct class_1463e2b60 *sub_1432d6470(void);

#ifdef __cplusplus
}
#endif
