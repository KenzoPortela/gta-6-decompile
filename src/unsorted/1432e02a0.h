#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463e7420 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463e7420_vtbl { FD_SLOTS_class_1463e7420 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e7420_vtbl) == 72, "");
#define FD_FIELDS_class_1463e7420 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;
struct class_1463e7420 { union { struct class_1463e7420_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e7420 
#ifdef __cplusplus
int32_t vf4(); struct class_1463e7420 * deleting_dtor(uint64_t a2); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e7420) == 32, "");

struct class_1463e7420;

extern const uint8_t g_1463e7420[];

struct class_1463e7420 *sub_1432e02a0(void);

#ifdef __cplusplus
}
#endif
