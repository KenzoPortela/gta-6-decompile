#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463ea320 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1463ea320_vtbl { FD_SLOTS_class_1463ea320 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ea320_vtbl) == 32, "");
#define FD_FIELDS_class_1463ea320 \
    uint8_t _pad_0x8[32]; \
    uint32_t f0x28_32; \
    uint32_t f0x2c_32; \
    uint64_t f0x30_64;
struct class_1463ea320 { union { struct class_1463ea320_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ea320 
#ifdef __cplusplus
struct class_1463ea320 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ea320) == 56, "");

struct class_1463ea320;

extern const uint8_t g_1463ea320[];

struct class_1463ea320 *sub_1432c31f0(void);

#ifdef __cplusplus
}
#endif
