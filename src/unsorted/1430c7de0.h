#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463cc490 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1463cc490_vtbl { FD_SLOTS_class_1463cc490 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463cc490_vtbl) == 40, "");
#define FD_FIELDS_class_1463cc490 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1463cc490 { union { struct class_1463cc490_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463cc490 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463cc490) == 16, "");

struct class_1463cc490;

extern const uint8_t g_1463cc490[];

struct class_1463cc490 *sub_1430c7de0(void);
void sub_1430c7e10(uint64_t a1, struct class_1463cc490 *a2);

#ifdef __cplusplus
}
#endif
