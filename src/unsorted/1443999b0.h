#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465ee780 \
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
struct class_1465ee780_vtbl { FD_SLOTS_class_1465ee780 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ee780_vtbl) == 88, "");
#define FD_FIELDS_class_1465ee780 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3];
struct class_1465ee780 { union { struct class_1465ee780_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ee780 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ee780) == 16, "");

struct class_1465ee780;

extern const uint8_t g_1465ee780[];

struct class_1465ee780 *sub_1443999b0(void);
void sub_1443999f0(uint64_t a1, struct class_1465ee780 *a2);

#ifdef __cplusplus
}
#endif
