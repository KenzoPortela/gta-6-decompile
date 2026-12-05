#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420dd790_32 s_140001440_32
#define s_1420dd790_35 s_140057c80_38
#define s_1420dd790_37 s_140115030_32

#define FD_SLOTS_class_146620110 \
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
struct class_146620110_vtbl { FD_SLOTS_class_146620110 } __attribute__((packed));
_Static_assert(sizeof(struct class_146620110_vtbl) == 88, "");
#define FD_FIELDS_class_146620110 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32;
struct class_146620110 { union { struct class_146620110_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146620110 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146620110) == 24, "");
struct s_1420dd790_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420dd790_33) == 48, "");
struct s_1420dd790_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420dd790_34) == 24, "");
struct s_1420dd790_36 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420dd790_36) == 48, "");

struct class_146620110;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
