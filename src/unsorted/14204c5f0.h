#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14204c5f0_1 s_14002fbc0_0
#define s_14204c5f0_32 s_140064f50_34
#define s_14204c5f0_33 s_140057c80_38
#define s_14204c5f0_34 s_140001440_32
#define s_14204c5f0_35 s_140082570_33
#define s_14204c5f0_36 s_141ac8320_32
#define s_14204c5f0_37 s_140001440_32

#define FD_SLOTS_class_1465ee0c0 \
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
struct class_1465ee0c0_vtbl { FD_SLOTS_class_1465ee0c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ee0c0_vtbl) == 88, "");
#define FD_FIELDS_class_1465ee0c0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[3]; \
    uint32_t f0x14_32;
struct class_1465ee0c0 { union { struct class_1465ee0c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ee0c0 
#ifdef __cplusplus
int32_t vf4(struct s_14002fbc0_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ee0c0) == 24, "");

struct class_1465ee0c0;
struct s_14002fbc0_0;


#ifdef __cplusplus
}
#endif
