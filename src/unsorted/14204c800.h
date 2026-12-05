#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14204c800_34 s_140321750_0
#define s_14204c800_35 s_14062f890_33
#define s_14204c800_32 s_140001440_32
#define s_14204c800_33 s_140082570_33
#define s_14204c800_36 s_140088aa0_34
#define s_14204c800_37 s_1407d4710_34
#define s_14204c800_38 s_1401ce460_34

#define FD_SLOTS_class_1465ee4e0 \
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
struct class_1465ee4e0_vtbl { FD_SLOTS_class_1465ee4e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ee4e0_vtbl) == 88, "");
#define FD_FIELDS_class_1465ee4e0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint8_t f0x18_8; \
    uint8_t f0x19_8; \
    uint8_t f0x1a_8; \
    uint8_t f0x1b_8; \
    uint8_t f0x1c_8; \
    uint8_t f0x1d_8; \
    uint8_t _pad_0x1e[2];
struct class_1465ee4e0 { union { struct class_1465ee4e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ee4e0 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ee4e0) == 32, "");

struct class_1465ee4e0;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
