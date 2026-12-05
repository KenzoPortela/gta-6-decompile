#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14630d880 \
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
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14;
struct class_14630d880_vtbl { FD_SLOTS_class_14630d880 } __attribute__((packed));
_Static_assert(sizeof(struct class_14630d880_vtbl) == 120, "");
#define FD_FIELDS_class_14630d880 \
    uint8_t _pad_0x8[128]; \
    uint32_t f0x88_32; \
    uint32_t f0x8c_32; \
    uint64_t f0x90_64;
struct class_14630d880 { union { struct class_14630d880_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14630d880 
#ifdef __cplusplus
struct class_14630d880 * deleting_dtor(uint32_t a2); struct class_14630d880 * deleting_dtor_2(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14630d880) == 152, "");

struct class_14630d880;

extern const uint8_t g_14630d880[];


#ifdef __cplusplus
}
#endif
