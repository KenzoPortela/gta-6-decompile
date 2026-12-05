#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141422ae0_0 s_1402a36a0_32
#define s_141422b10_0 s_141422a30_0
#define s_141422b10_1 s_14013b5a0_40

#define FD_SLOTS_class_1464ec220 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1464ec220_vtbl { FD_SLOTS_class_1464ec220 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464ec220_vtbl) == 48, "");
#define FD_SLOTS_class_146625ba0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146625ba0_vtbl { FD_SLOTS_class_146625ba0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146625ba0_vtbl) == 48, "");
#define FD_FIELDS_class_1464ec220 \
    uint8_t _pad_0x8[16]; \
    uint64_t f0x18_64; \
    uint8_t f0x20_8; \
    uint8_t _pad_0x21[7];
struct class_1464ec220 { union { struct class_1464ec220_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464ec220 
#ifdef __cplusplus
void vf4(struct s_141422a30_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464ec220) == 40, "");
#define FD_FIELDS_class_146625ba0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_146625ba0 { union { struct class_146625ba0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146625ba0 
#ifdef __cplusplus
void vf4(struct s_1402a36a0_32 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146625ba0) == 16, "");

struct class_1464ec220;
struct class_146625ba0;
struct s_1402a36a0_32;
struct s_141422a30_0;
struct s_14013b5a0_40;
#define s_1415be210_0 class_1464de9c0
struct class_1464de9c0;

void sub_141422ae0(struct s_141422ae0_0 *a1, float a2);
void *sub_141422af0(struct s_1415be210_0 *a1, uint32_t a2);
void sub_141422b10(struct s_141422b10_0 *a1, struct s_141422b10_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
