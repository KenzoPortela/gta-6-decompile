#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141858f90_0 s_1400016d0_33
#define s_141858e00_0 s_140003340_34
#define s_141858f60_0 s_140bc9830_35
#define s_141858f90_33 s_1400b0140_32
#define s_141858f90_35 s_140fe2950_33
#define s_141858f90_37 s_140003730_35
#define s_141858f90_38 s_140001440_34
#define s_141858f90_39 s_140057960_0
#define s_141858f90_40 s_140003730_35
#define s_141858f90_41 s_140001440_34
#define s_1432cbd10_2 s_1400b3550_1

#define FD_SLOTS_class_1463e3d60 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463e3d60_vtbl { FD_SLOTS_class_1463e3d60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e3d60_vtbl) == 72, "");
#define FD_SLOTS_class_1463e3e00 FD_SLOTS_class_1463e3d60
struct class_1463e3e00_vtbl { FD_SLOTS_class_1463e3e00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e3e00_vtbl) == 72, "");
#define FD_FIELDS_class_1463e3d60 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1463e3d60 { union { struct class_1463e3d60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e3d60 
#ifdef __cplusplus
struct class_1463e3d60 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e3d60) == 16, "");
#define FD_FIELDS_class_1463e3e00 FD_FIELDS_class_1463e3d60 \
    uint32_t f0x10_32; \
    uint64_t f0x14_64; \
    uint8_t _pad_0x1c[4];
struct class_1463e3e00 { union { struct class_1463e3e00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e3e00 
#ifdef __cplusplus
int32_t vf4(); struct class_1463e3e00 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e3e00) == 32, "");
struct s_141858e60_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141858e60_0) == 28, "");
struct s_141858f90_32 {
    uint8_t _pad_0x0[2888];
    uint64_t f0xb48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141858f90_32) == 2896, "");
struct s_141858f90_34 {
    uint8_t _pad_0x0[1604];
    uint32_t f0x644_32;
    uint64_t f0x648_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141858f90_34) == 1616, "");
struct s_141858f90_36 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141858f90_36) == 16, "");

struct class_1463e3d60;
struct class_1463e3e00;
struct s_140003340_34;
struct s_141858e60_0;
struct s_140bc9830_35;
struct s_1400016d0_33;
struct s_1400b3550_1;

extern const uint8_t g_1463e3d60[];
extern const uint8_t g_1463e3e00[];

int32_t sub_141858e00(struct s_141858e00_0 *a1, struct s_141858f90_0 *a2, struct s_1432cbd10_2 *a3);
int32_t sub_141858e60(struct s_141858e60_0 *a1, void *a2, struct s_1432cbd10_2 *a3);
void sub_141858ef0(uint32_t a1, uint64_t a2, struct s_1432cbd10_2 *a3, uint32_t a4, uint32_t a5);
int32_t sub_141858f60(struct s_141858f60_0 *a1, void *a2, struct s_1432cbd10_2 *a3);
uint64_t sub_141858f90(struct s_141858f90_0 *a1);

#ifdef __cplusplus
}
#endif
