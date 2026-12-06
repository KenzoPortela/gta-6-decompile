#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146605870 \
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
struct class_146605870_vtbl { FD_SLOTS_class_146605870 } __attribute__((packed));
_Static_assert(sizeof(struct class_146605870_vtbl) == 88, "");
#define FD_FIELDS_class_146605870 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[11];
struct class_146605870 { union { struct class_146605870_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146605870 } __attribute__((packed));
_Static_assert(sizeof(struct class_146605870) == 24, "");

struct class_146605870;

extern const uint8_t g_146605870[];

struct class_146605870 *sub_1444237c0(void);
void sub_144423800(uint64_t a1, struct class_146605870 *a2);

#ifdef __cplusplus
}
#endif
