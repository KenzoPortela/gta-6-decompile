#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fd2e20_1 s_14055b390_1
#define s_141fd2e20_32 s_140001440_34

#define FD_SLOTS_class_14635da00 \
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
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20;
struct class_14635da00_vtbl { FD_SLOTS_class_14635da00 } __attribute__((packed));
_Static_assert(sizeof(struct class_14635da00_vtbl) == 168, "");
#define FD_FIELDS_class_14635da00 \
    uint8_t f0x8_8; \
    uint8_t f0x9_8; \
    uint8_t f0xa_8; \
    uint8_t f0xb_8; \
    uint8_t _pad_0xc[4];
struct class_14635da00 { union { struct class_14635da00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14635da00 
#ifdef __cplusplus
void vf19(struct s_14055b390_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14635da00) == 16, "");
struct s_141fd2e20_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[900];
            uint8_t f0x384_8;
            uint8_t _pad_0x385[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[900];
            uint32_t f0x384_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fd2e20_33) == 904, "");

struct class_14635da00;
struct s_14055b390_1;


#ifdef __cplusplus
}
#endif
