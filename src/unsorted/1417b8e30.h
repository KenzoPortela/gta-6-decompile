#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14641a640 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor;
struct class_14641a640_vtbl { FD_SLOTS_class_14641a640 } __attribute__((packed));
_Static_assert(sizeof(struct class_14641a640_vtbl) == 32, "");
#define FD_FIELDS_class_14641a640 \
    uint8_t _pad_0x8[56]; \
    uint32_t f0x40_32; \
    uint32_t f0x44_32; \
    uint64_t f0x48_64;  \
    uint8_t _pad_0x50[13]; \
    uint64_t f0x5d_64; \
    uint8_t _pad_0x65[27]; \
    uint64_t f0x80_64; \
    uint8_t _pad_0x88[8]; \
    uint32_t f0x90_32;
struct class_14641a640 { union { struct class_14641a640_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14641a640 
#ifdef __cplusplus
struct class_14641a640 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14641a640) == 148, "");

struct class_14641a640;


#ifdef __cplusplus
}
#endif
