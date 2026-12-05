#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420dda10_32 s_1400016d0_33
#define s_1420dda10_34 s_140003730_35
#define s_1420dda10_35 s_141137170_32
#define s_1420dda10_36 s_140001440_34
#define s_1420dda10_37 s_140003340_34

#define FD_SLOTS_class_14661fdb0 \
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
struct class_14661fdb0_vtbl { FD_SLOTS_class_14661fdb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14661fdb0_vtbl) == 88, "");
#define FD_FIELDS_class_14661fdb0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint8_t _pad_0x18[8]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[1]; \
    uint8_t f0x25_8; \
    uint8_t _pad_0x26[2];
struct class_14661fdb0 { union { struct class_14661fdb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14661fdb0 
#ifdef __cplusplus
uint64_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14661fdb0) == 40, "");
struct s_1420dda10_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420dda10_33) == 16, "");

struct class_14661fdb0;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
