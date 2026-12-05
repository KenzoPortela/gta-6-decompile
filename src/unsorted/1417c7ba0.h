#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417c7ba0_1 s_14002dec0_36
#define s_1417c7ba0_32 s_140001440_32
#define s_1417c7ba0_34 s_1400720b0_37

#define FD_SLOTS_class_146488b80 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146488b80_vtbl { FD_SLOTS_class_146488b80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146488b80_vtbl) == 72, "");
#define FD_FIELDS_class_146488b80 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_146488b80 { union { struct class_146488b80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146488b80 
#ifdef __cplusplus
void vf4(struct s_14002dec0_36 *a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146488b80) == 16, "");
struct s_1417c7ba0_33 {
    uint8_t _pad_0x0[28272];
    uint64_t f0x6e70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c7ba0_33) == 28280, "");

struct class_146488b80;
struct s_14002dec0_36;

void sub_1417c7c40(void *a1, uint64_t a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
