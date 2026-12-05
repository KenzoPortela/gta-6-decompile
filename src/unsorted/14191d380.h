#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463eca40 \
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
    fn_t vf10; \
    fn_t vf11;
struct class_1463eca40_vtbl { FD_SLOTS_class_1463eca40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463eca40_vtbl) == 96, "");
#define FD_FIELDS_class_1463eca40 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7]; \
    uint32_t f0x10_32; \
    uint16_t f0x14_16;
struct class_1463eca40 { union { struct class_1463eca40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463eca40 
#ifdef __cplusplus
struct class_1463eca40 * ctor(uint16_t a2, struct s_140001440_32 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463eca40) == 22, "");
#define s_14191d3b0_32 class_146628a10

void sub_14191d380(uint64_t a1, uint16_t a2, uint64_t a3);
void sub_14191d3b0(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
