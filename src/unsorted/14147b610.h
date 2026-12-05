#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14147b610_32 s_140001440_32
#define s_14147b610_34 s_140003340_36

#define FD_SLOTS_class_1465d1590 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1465d1590_vtbl { FD_SLOTS_class_1465d1590 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d1590_vtbl) == 24, "");
#define FD_SLOTS_class_1465c4b30 FD_SLOTS_class_1465d1590
struct class_1465c4b30_vtbl { FD_SLOTS_class_1465c4b30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c4b30_vtbl) == 24, "");
#define FD_FIELDS_class_1465d1590 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[40]; \
            uint64_t f0x30_64;  \
            uint8_t f0x38_8; \
            uint8_t _pad_0x39[7]; \
            uint64_t f0x40_64;  \
            uint16_t f0x48_16; \
            uint16_t f0x4a_16; \
            uint8_t _pad_0x4c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[64]; \
            uint32_t f0x48_32; \
        }; \
    };
struct class_1465d1590 { union { struct class_1465d1590_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d1590 
#ifdef __cplusplus
int8_t vf1(struct s_14002dec0_36 *a2, void *a3); struct class_1465d1590 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d1590) == 80, "");
#define FD_FIELDS_class_1465c4b30 FD_FIELDS_class_1465d1590 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x50_8; \
            uint8_t _pad_0x51[7]; \
            uint64_t f0x58_64;  \
            uint16_t f0x60_16; \
            uint16_t f0x62_16; \
            uint8_t _pad_0x64[4]; \
            uint8_t f0x68_8; \
            uint8_t f0x69_8; \
            uint8_t f0x6a_8; \
            uint8_t _pad_0x6b[5]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x50[16]; \
            uint32_t f0x60_32; \
            uint8_t _pad1_0x64[4]; \
            uint16_t f0x68_16; \
        }; \
    };
struct class_1465c4b30 { union { struct class_1465c4b30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c4b30 
#ifdef __cplusplus
float sub_14432e8a0(struct s_140001440_32 *a2, struct s_14147b610_33 *a3, uint64_t a4, uint32_t a5); int8_t vf1(struct s_14004dc20_0 *a2, struct s_14147b610_2 *a3); struct class_1465c4b30 * ctor(); struct class_1465c4b30 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c4b30) == 112, "");
struct s_14147b610_2 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
    uint8_t f0x20_8;
    uint8_t f0x21_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147b610_2) == 34, "");
struct s_14147b610_33 {
    uint8_t _pad_0x0[370];
    uint8_t f0x172_8;
    uint8_t _pad_0x173[2];
    uint8_t f0x175_8;
    uint8_t _pad_0x176[4890];
    union { uint32_t f0x1490_32; float f0x1490_f32; };
    uint8_t _pad_0x1494[8];
    uint32_t f0x149c_32;
    uint8_t _pad_0x14a0[460];
    union { uint32_t f0x166c_32; float f0x166c_f32; };
    uint8_t _pad_0x1670[128];
    uint32_t f0x16f0_32;
    uint8_t _pad_0x16f4[22292];
    union { uint32_t f0x6e08_32; float f0x6e08_f32; };
    union { uint32_t f0x6e0c_32; float f0x6e0c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147b610_33) == 28176, "");

struct class_1465c4b30;
struct s_14004dc20_0;
struct s_14147b610_2;


#ifdef __cplusplus
}
#endif
