#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419e3a50_32 s_140001440_32
#define s_1419e3a50_33 s_140001440_32
#define s_1419e3a50_34 s_140435660_0

#define FD_SLOTS_class_14661d770 \
    fn_t vf0_deleting_dtor; \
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
struct class_14661d770_vtbl { FD_SLOTS_class_14661d770 } __attribute__((packed));
_Static_assert(sizeof(struct class_14661d770_vtbl) == 88, "");
#define FD_FIELDS_class_14661d770 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64;  \
            uint16_t f0x28_16; \
            uint16_t f0x2a_16; \
            uint8_t _pad_0x2c[4]; \
            uint32_t f0x30_32; \
            uint8_t f0x34_8; \
            uint8_t _pad_0x35[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[32]; \
            uint32_t f0x28_32; \
        }; \
    };
struct class_14661d770 { union { struct class_14661d770_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14661d770 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2); struct class_14661d770 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14661d770) == 56, "");

struct class_14661d770;
struct s_14004dc20_0;

int32_t sub_1419e3b20(uint32_t a1, void *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
