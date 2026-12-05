#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b93300_32 s_1400016d0_33
#define s_141b93300_33 s_1400016d0_33
#define s_141b93300_34 s_1400065c0_32
#define s_141b93300_36 s_140057c80_38
#define s_14332abe0_1 s_141b93300_0

#define FD_SLOTS_class_1463eb3e0 \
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
    fn_t vf11;
struct class_1463eb3e0_vtbl { FD_SLOTS_class_1463eb3e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463eb3e0_vtbl) == 96, "");
#define FD_FIELDS_class_1463eb3e0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint64_t f0x10_64;  \
            uint64_t f0x18_64; \
            uint64_t f0x20_64; \
            uint64_t f0x28_64; \
            uint16_t f0x30_16; \
            uint8_t f0x32_8; \
            uint8_t _pad_0x33[1]; \
            uint32_t f0x34_32; \
            uint32_t f0x38_32; \
            uint32_t f0x3c_32; \
            uint8_t f0x40_8; \
            uint8_t _pad_0x41[3]; \
            uint32_t f0x44_32; \
            uint8_t f0x48_8; \
            uint8_t f0x49_8; \
            uint8_t f0x4a_8; \
            uint8_t f0x4b_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[41]; \
            uint8_t f0x31_8; \
            uint8_t _pad1_0x32[22]; \
            uint16_t f0x48_16; \
        }; \
    };
struct class_1463eb3e0 { union { struct class_1463eb3e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463eb3e0 
#ifdef __cplusplus
int8_t sub_14332ba40(struct class_1462e6510 *a2, struct s_1400016d0_33 *a3); int8_t sub_14332bc10(struct class_1462e6510 *a2); int8_t vf9(); struct class_1463eb3e0 * ctor(struct s_141b93300_0 *a2); void * sub_14332adf0(struct s_1400016d0_33 *a2, void *a3, struct s_1400016d0_33 *a4); void sub_142014780(struct s_140001830_35 *a2, struct s_140b79aa0_1 *a3, struct s_14000e2a0_37 *a4); void sub_14332afa0(struct s_141b93300_0 *a2, struct s_140001440_32 *a3, uint64_t a4, uint64_t a5); void sub_14332b4a0(struct class_1462e6510 *a2, struct s_1400016d0_33 *a3); void sub_14332bfa0(struct s_1400016d0_33 *a2, void *a3, void *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463eb3e0) == 76, "");
struct s_141b93300_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[3];
            uint8_t f0x14_8;
            uint8_t _pad_0x15[3];
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint8_t _pad_0x20[8];
            uint64_t f0x28_64;
            uint8_t _pad_0x30[12];
            uint8_t f0x3c_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b93300_0) == 61, "");
struct s_141b93300_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b93300_35) == 24, "");
#define s_141b93420_32 class_146628a10

struct s_141b93300_0;
struct s_141b93300_0;

void sub_141b93300(struct s_141b93300_0 *a1);
void sub_141b93420(struct s_14332abe0_1 *a1);

#ifdef __cplusplus
}
#endif
