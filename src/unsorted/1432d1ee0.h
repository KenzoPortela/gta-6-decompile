#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463e6160 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463e6160_vtbl { FD_SLOTS_class_1463e6160 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e6160_vtbl) == 72, "");
#define FD_FIELDS_class_1463e6160 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;
struct class_1463e6160 { union { struct class_1463e6160_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e6160 
#ifdef __cplusplus
struct class_1463e31c0 * vf4(); struct class_1463e6160 * deleting_dtor(uint64_t a2); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e6160) == 32, "");

struct class_1463e6160;

extern const uint8_t g_1463e6160[];

struct class_1463e6160 *sub_1432d1ee0(void);

#ifdef __cplusplus
}
#endif
