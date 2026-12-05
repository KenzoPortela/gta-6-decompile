#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/141cb41e0.h"
#define s_144175e30_1 s_140052c00_37

#define FD_SLOTS_class_1465aeb50 FD_SLOTS_class_1465ae2f0 \
    fn_t vf38;
struct class_1465aeb50_vtbl { FD_SLOTS_class_1465aeb50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465aeb50_vtbl) == 312, "");
#define FD_FIELDS_class_1465aeb50 FD_FIELDS_class_1465ae2f0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x410[8]; \
            uint32_t f0x418_32; \
            uint8_t _pad_0x41c[24]; \
            uint32_t f0x434_32; \
            uint8_t _pad_0x438[24]; \
            uint32_t f0x450_32; \
            uint8_t _pad_0x454[4]; \
            uint64_t f0x458_64;  \
            uint64_t f0x460_64; \
            uint8_t _pad_0x468[16]; \
            uint32_t f0x478_32; \
            uint64_t f0x47c_64; \
            uint8_t _pad_0x484[4]; \
            uint64_t f0x488_64; \
            uint32_t f0x490_32; \
            uint8_t f0x494_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x410[84]; \
            uint32_t f0x464_32; \
        }; \
    };
struct class_1465aeb50 { union { struct class_1465aeb50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465aeb50 
#ifdef __cplusplus
int16_t vf34(); struct class_1465aeb50 * ctor(struct s_140052c00_37 *a2); struct class_1465aeb50 * deleting_dtor(uint64_t a2); uint128_t vf38(); void dtor(uint64_t a2); void vf35(uint32_t a2); void vf36();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465aeb50) == 1173, "");
#define s_143236ab0_32 class_146628a10

struct s_140052c00_37;

uint64_t class_1463db1e0__vf1(uint64_t a1, struct s_144175e30_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
