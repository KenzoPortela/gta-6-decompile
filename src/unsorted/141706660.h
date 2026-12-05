#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417068c0_0 s_141706670_0
#define s_141706670_32 s_140001550_32
#define s_141706670_33 s_140003a10_33
#define s_141706670_34 s_1400bf480_34
#define s_141706b80_0 s_140058f30_0
#define s_141706b80_1 s_1400095e0_32

#define FD_SLOTS_class_1461c02a8 \
    fn_t vf0_deleting_dtor;
struct class_1461c02a8_vtbl { FD_SLOTS_class_1461c02a8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461c02a8_vtbl) == 8, "");
#define FD_FIELDS_class_1461c02a8 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint64_t f0x10_64;  \
            uint8_t _pad_0x18[8]; \
            uint64_t f0x20_64;  \
            uint16_t f0x28_16; \
            uint16_t f0x2a_16; \
            uint8_t _pad_0x2c[12]; \
            uint64_t f0x38_64; \
            uint8_t _pad_0x40[2]; \
            uint16_t f0x42_16; \
            uint8_t _pad_0x44[4]; \
            uint32_t f0x48_32; \
            uint8_t _pad_0x4c[4]; \
            uint64_t f0x50_64;  \
            uint8_t _pad_0x58[8]; \
            uint32_t f0x60_32; \
            uint32_t f0x64_32; \
            uint32_t f0x68_32; \
            uint32_t f0x6c_32; \
            uint32_t f0x70_32; \
            uint8_t _pad_0x74[12]; \
            uint32_t f0x80_32; \
            uint32_t f0x84_32; \
            uint32_t f0x88_32; \
            uint8_t _pad_0x8c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[120]; \
            uint64_t f0x80_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[126]; \
            uint64_t f0x86_64; \
        }; \
    };
struct class_1461c02a8 { union { struct class_1461c02a8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461c02a8 
#ifdef __cplusplus
struct class_1461c02a8 * ctor(); struct class_1461c02a8 * deleting_dtor(uint32_t a2); void dtor(); void sub_141da3460(uint32_t a2, uint64_t a3, struct s_1400095e0_32 *a4); void sub_141da48c0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461c02a8) == 144, "");
struct s_141706670_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[52192];
    uint32_t f0xcbf0_32;
    uint8_t _pad_0xcbf4[16];
    uint32_t f0xcc04_32;
    uint8_t _pad_0xcc08[8];
    uint64_t f0xcc10_64;
    uint64_t f0xcc18_64;
    uint16_t f0xcc20_16;
    uint16_t f0xcc22_16;
    uint8_t _pad_0xcc24[4];
    uint32_t f0xcc28_32;
    uint8_t _pad_0xcc2c[32];
    uint8_t f0xcc4c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141706670_0) == 52301, "");
struct s_1417068c0_1 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[6];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[20];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[4];
    uint8_t f0x54_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417068c0_1) == 85, "");
struct s_1417068c0_32 {
    uint8_t _pad_0x0[10872];
    uint32_t f0x2a78_32;
    uint8_t _pad_0x2a7c[212];
    uint32_t f0x2b50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417068c0_32) == 11092, "");
struct s_1417068c0_33 {
    uint8_t _pad_0x0[100];
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[20];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint8_t _pad_0x88[64];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[156];
    uint64_t f0x168_64;
    uint16_t f0x170_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417068c0_33) == 370, "");
struct s_1417068c0_34 {
    uint8_t _pad_0x0[100];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[32];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417068c0_34) == 140, "");
struct s_1417068c0_35 {
    uint8_t _pad_0x0[200];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[156];
    uint64_t f0x168_64;
    uint16_t f0x170_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417068c0_35) == 370, "");

struct class_1463a4510;
struct s_141706670_0;
struct s_141706670_0;
struct s_1417068c0_1;
struct s_140058f30_0;
struct s_1400095e0_32;

extern const uint8_t g_14637aff0[];
extern const uint8_t g_1463a4510[];

void sub_141706660(struct s_141706670_0 *a1);
void sub_141706670(struct s_141706670_0 *a1);
void sub_1417068c0(struct s_1417068c0_0 *a1, struct s_1417068c0_1 *a2, uint32_t a3);
struct s_141706b80_0 *sub_141706b80(struct s_141706b80_0 *a1, struct s_141706b80_1 *a2);
int32_t sub_141706d10(void *a1);

#ifdef __cplusplus
}
#endif
