#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146603710 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_146603710_vtbl { FD_SLOTS_class_146603710 } __attribute__((packed));
_Static_assert(sizeof(struct class_146603710_vtbl) == 88, "");
#define FD_FIELDS_class_146603710 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3];
struct class_146603710 { union { struct class_146603710_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146603710 } __attribute__((packed));
_Static_assert(sizeof(struct class_146603710) == 16, "");

struct class_146603710;

extern const uint8_t g_146603710[];

struct class_146603710 *sub_144427cc0(void);
void sub_144427d00(uint64_t a1, struct class_146603710 *a2);

#ifdef __cplusplus
}
#endif
