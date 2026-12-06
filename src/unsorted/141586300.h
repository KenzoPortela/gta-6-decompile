#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146319f40 \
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
    fn_t vf20; \
    fn_t vf21;
struct class_146319f40_vtbl { FD_SLOTS_class_146319f40 } __attribute__((packed));
_Static_assert(sizeof(struct class_146319f40_vtbl) == 176, "");
#define FD_FIELDS_class_146319f40 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_146319f40 { union { struct class_146319f40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146319f40 
#ifdef __cplusplus
int32_t vf7(struct s_141586310_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146319f40) == 16, "");
struct s_141586310_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[272];
            uint32_t f0x110_32;
            uint16_t f0x114_16;
            uint8_t _pad_0x116[3];
            uint8_t f0x119_8;
            uint8_t f0x11a_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[276];
            uint32_t f0x114_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141586310_0) == 283, "");
struct s_141586310_32 {
    uint8_t _pad_0x0[2984];
    uint64_t f0xba8_64;
    uint16_t f0xbb0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141586310_32) == 2994, "");

struct class_146319f40;
struct s_141586310_0;

extern uint64_t g_14999aa58;
extern uint8_t g_14999aa60[];
extern uint32_t g_14999aa8c;

int32_t sub_141586310(struct s_141586310_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
