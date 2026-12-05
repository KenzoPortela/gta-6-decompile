#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420e3b00_32 s_140001440_32
#define s_1420e3b00_36 s_1400668b0_32

#define FD_SLOTS_class_146613790 \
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
struct class_146613790_vtbl { FD_SLOTS_class_146613790 } __attribute__((packed));
_Static_assert(sizeof(struct class_146613790_vtbl) == 88, "");
#define FD_FIELDS_class_146613790 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[7]; \
    uint32_t f0x14_32;
struct class_146613790 { union { struct class_146613790_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146613790 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146613790) == 24, "");
struct s_1420e3b00_33 {
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420e3b00_33) == 432, "");
struct s_1420e3b00_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420e3b00_34) == 48, "");
struct s_1420e3b00_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420e3b00_35) == 24, "");

struct class_146613790;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
