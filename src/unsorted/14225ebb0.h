#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14225ebb0_0 s_14005b720_0

#define FD_SLOTS_class_146197f30 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_146197f30_vtbl { FD_SLOTS_class_146197f30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146197f30_vtbl) == 64, "");
#define FD_FIELDS_class_146197f30 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3];
struct class_146197f30 { union { struct class_146197f30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146197f30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146197f30) == 16, "");

struct s_14005b720_0;

extern const uint8_t g_146197f30[];

void sub_14225ebb0(struct s_14225ebb0_0 *a1, uint8_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
