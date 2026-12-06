#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1464fe870 \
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
struct class_1464fe870_vtbl { FD_SLOTS_class_1464fe870 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464fe870_vtbl) == 88, "");
#define FD_FIELDS_class_1464fe870 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[27];
struct class_1464fe870 { union { struct class_1464fe870_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464fe870 
#ifdef __cplusplus
int8_t vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464fe870) == 40, "");

struct class_1464fe870;

extern const uint8_t g_1464fe870[];

struct class_1464fe870 *sub_14370c830(void);
void sub_14370c870(uint64_t a1, struct class_1464fe870 *a2);

#ifdef __cplusplus
}
#endif
