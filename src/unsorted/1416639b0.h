#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141663a20_1 s_1400016d0_33
#define s_141663a20_32 s_1400016d0_33
#define s_1416639b0_32 s_140001440_32
#define s_1416639b0_33 s_140bc91f0_33

#define FD_SLOTS_class_146357f40 \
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
struct class_146357f40_vtbl { FD_SLOTS_class_146357f40 } __attribute__((packed));
_Static_assert(sizeof(struct class_146357f40_vtbl) == 88, "");
#define FD_FIELDS_class_146357f40 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32;
struct class_146357f40 { union { struct class_146357f40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146357f40 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146357f40) == 24, "");
#define s_141663a20_0 class_1461927b0

struct class_146357f40;
struct s_14004dc20_0;
#define s_141663a20_0 class_1461927b0
struct class_1461927b0;
struct s_1400016d0_33;

int8_t sub_141663a20(struct s_141663a20_0 *a1, struct s_141663a20_1 *a2);

#ifdef __cplusplus
}
#endif
