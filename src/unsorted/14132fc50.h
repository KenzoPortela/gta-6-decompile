#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14132fc50_34 s_140073c90_33
#define s_14132fc50_35 s_1400b2bd0_32
#define s_14132fc50_36 s_1401d85a0_36
#define s_14132fc50_32 s_1400fabc0_32
#define s_14132fc50_33 s_14006a130_0
#define s_14132fc50_37 s_1401004e0_38
#define s_14132fc50_38 s_140080b90_33

#define FD_SLOTS_class_146609950 \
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
struct class_146609950_vtbl { FD_SLOTS_class_146609950 } __attribute__((packed));
_Static_assert(sizeof(struct class_146609950_vtbl) == 88, "");
#define FD_FIELDS_class_146609950 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t f0x14_8; \
    uint8_t _pad_0x15[3]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[32]; \
    uint32_t f0x3c_32; \
    uint8_t f0x40_8; \
    uint8_t f0x41_8; \
    uint8_t _pad_0x42[6];
struct class_146609950 { union { struct class_146609950_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146609950 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2); struct class_146609950 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146609950) == 72, "");
struct s_14132fc50_39 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[20];
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14132fc50_39) == 29, "");

struct class_146609950;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
