#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1464ed530 \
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
    fn_t vf12;
struct class_1464ed530_vtbl { FD_SLOTS_class_1464ed530 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464ed530_vtbl) == 104, "");
#define FD_FIELDS_class_1464ed530 \
    uint64_t f0x8_64; \
    uint64_t f0x10_64;  \
    uint8_t _pad_0x18[8];
struct class_1464ed530 { union { struct class_1464ed530_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464ed530 
#ifdef __cplusplus
struct class_1464ed530 * deleting_dtor(uint64_t a2); uint64_t vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464ed530) == 32, "");

struct class_1464ed530;

extern const uint8_t g_1464ed530[];

struct class_1464ed530 *sub_1437388c0(void);

#ifdef __cplusplus
}
#endif
