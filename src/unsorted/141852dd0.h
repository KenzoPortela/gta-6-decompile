#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14619ccd0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_14619ccd0_vtbl { FD_SLOTS_class_14619ccd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14619ccd0_vtbl) == 72, "");
#define FD_FIELDS_class_14619ccd0 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;
struct class_14619ccd0 { union { struct class_14619ccd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14619ccd0 
#ifdef __cplusplus
int8_t vf7(struct s_140003730_35 *a2); struct class_14619ccd0 * ctor(); struct class_14619ccd0 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14619ccd0) == 24, "");

struct class_14619ccd0;

extern const uint8_t g_14619ccd0[];

struct class_14619ccd0 *sub_141852dd0(void);

#ifdef __cplusplus
}
#endif
