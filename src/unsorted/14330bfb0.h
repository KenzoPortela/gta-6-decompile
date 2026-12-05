#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14330c080_2 s_140051d40_34
#define s_14330c080_32 s_1400027a0_34

#define FD_SLOTS_class_1463ecb60 \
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
struct class_1463ecb60_vtbl { FD_SLOTS_class_1463ecb60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ecb60_vtbl) == 96, "");
#define FD_FIELDS_class_1463ecb60 \
    uint8_t f0x8_8;
struct class_1463ecb60 { union { struct class_1463ecb60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ecb60 
#ifdef __cplusplus
struct class_1463ecb60 * ctor(struct s_14330c080_1 *a2, struct s_140051d40_34 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ecb60) == 9, "");
struct s_14330c080_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14330c080_1) == 49, "");
#define s_14330bfb0_32 class_146628a10

struct class_1463ecb60;
struct s_14330c080_1;
struct s_140051d40_34;

extern const uint8_t g_1463ecb60[];

void sub_14330bfb0(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
