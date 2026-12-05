#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14441ab20_32 s_1400fabc0_32

#define FD_SLOTS_class_146609bf0 \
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
struct class_146609bf0_vtbl { FD_SLOTS_class_146609bf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146609bf0_vtbl) == 88, "");
#define FD_FIELDS_class_146609bf0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_146609bf0 { union { struct class_146609bf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146609bf0 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146609bf0) == 32, "");
struct s_14441ab20_33 {
    uint8_t _pad_0x0[2832];
    uint64_t f0xb10_64;
    uint8_t _pad_0xb18[48];
    uint64_t f0xb48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14441ab20_33) == 2896, "");
struct s_14441ab20_34 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[60];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[1068];
    uint64_t f0x4b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14441ab20_34) == 1216, "");
struct s_14441ab20_35 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14441ab20_35) == 264, "");

struct class_146609bf0;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
