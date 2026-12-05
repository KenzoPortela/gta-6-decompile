#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463e13f0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463e13f0_vtbl { FD_SLOTS_class_1463e13f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e13f0_vtbl) == 72, "");
#define FD_FIELDS_class_1463e13f0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[40]; \
    uint32_t f0x34_32; \
    uint8_t _pad_0x38[8]; \
    uint32_t f0x40_32; \
    uint64_t f0x44_64; \
    uint64_t f0x4c_64; \
    uint8_t _pad_0x54[12];
struct class_1463e13f0 { union { struct class_1463e13f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e13f0 
#ifdef __cplusplus
int32_t vf4(); struct class_1463e13f0 * ctor(); struct class_1463e13f0 * deleting_dtor(uint32_t a2); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e13f0) == 96, "");

struct class_1463e13f0;

extern const uint8_t g_1463e13f0[];


#ifdef __cplusplus
}
#endif
