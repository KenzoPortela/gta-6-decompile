#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14619cb90 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_14619cb90_vtbl { FD_SLOTS_class_14619cb90 } __attribute__((packed));
_Static_assert(sizeof(struct class_14619cb90_vtbl) == 72, "");
#define FD_FIELDS_class_14619cb90 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_14619cb90 { union { struct class_14619cb90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14619cb90 
#ifdef __cplusplus
int8_t vf7(); struct class_14619cb90 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14619cb90) == 24, "");

struct class_14619cb90;

extern const uint8_t g_14619cb90[];

struct class_14619cb90 *sub_1422cecf0(void);
void sub_1422ced20(uint64_t a1, struct class_14619cb90 *a2);

#ifdef __cplusplus
}
#endif
