#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14660d550 \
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
struct class_14660d550_vtbl { FD_SLOTS_class_14660d550 } __attribute__((packed));
_Static_assert(sizeof(struct class_14660d550_vtbl) == 88, "");
#define FD_FIELDS_class_14660d550 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint64_t f0x18_64; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
            uint64_t f0x28_64; \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[4]; \
            uint8_t f0x38_8; \
            uint8_t _pad_0x39[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[26]; \
            uint16_t f0x22_16; \
            uint8_t _pad1_0x24[14]; \
            uint16_t f0x32_16; \
        }; \
    };
struct class_14660d550 { union { struct class_14660d550_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14660d550 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2); struct class_14660d550 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14660d550) == 64, "");

struct class_14660d550;

extern const uint8_t g_14660d550[];

struct class_14660d550 *sub_144412cb0(void);

#ifdef __cplusplus
}
#endif
