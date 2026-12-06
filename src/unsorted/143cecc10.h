#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146542c80 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_146542c80_vtbl { FD_SLOTS_class_146542c80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146542c80_vtbl) == 56, "");
#define FD_FIELDS_class_146542c80 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7];
struct class_146542c80 { union { struct class_146542c80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146542c80 
#ifdef __cplusplus
struct class_146542c80 * ctor(); uint64_t vf1(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146542c80) == 24, "");

struct class_146542c80;

extern const uint8_t g_146542c80[];

struct class_146542c80 *sub_143cecc10(void);
void sub_143cecc40(uint64_t a1, struct class_146542c80 *a2);

#ifdef __cplusplus
}
#endif
