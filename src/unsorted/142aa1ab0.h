#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14631f400 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9;
struct class_14631f400_vtbl { FD_SLOTS_class_14631f400 } __attribute__((packed));
_Static_assert(sizeof(struct class_14631f400_vtbl) == 80, "");
#define FD_FIELDS_class_14631f400 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[8]; \
    uint32_t f0x1c_32; \
    uint8_t _pad_0x20[8]; \
    uint16_t f0x28_16; \
    uint8_t f0x2a_8;
struct class_14631f400 { union { struct class_14631f400_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14631f400 
#ifdef __cplusplus
int32_t vf4(uint64_t a2, uint64_t a3); struct class_14631f400 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14631f400) == 43, "");

struct class_14631f400;


#ifdef __cplusplus
}
#endif
