#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a892b0_0 s_140f91b60_32
#define s_143a88ca0_0 s_14006aff0_33
#define s_143a88e30_0 s_14001b8c0_0
#define s_143a88e30_1 s_14001b8c0_0
#define s_143a88e30_2 s_14001b8c0_0
#define s_143a88e30_3 s_14001b8c0_0
#define s_143a89160_1 s_14001b8c0_0

#define FD_SLOTS_class_1465260a8 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1465260a8_vtbl { FD_SLOTS_class_1465260a8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465260a8_vtbl) == 16, "");
#define FD_FIELDS_class_1465260a8 \
    union { \
        struct __attribute__((packed)) { \
            union { uint64_t f0x8_64; struct class_1463249b0 *f0x8_p; }; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64;  \
            uint16_t f0x28_16; \
            uint16_t f0x2a_16; \
            uint8_t _pad_0x2c[4]; \
            uint8_t f0x30_8; \
            uint8_t _pad_0x31[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
            uint8_t _pad1_0x1c[12]; \
            uint32_t f0x28_32; \
        }; \
    };
struct class_1465260a8 { union { struct class_1465260a8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465260a8 
#ifdef __cplusplus
int8_t vf1(struct s_14001b8c0_0 *a2); struct class_1465260a8 * ctor(struct class_1463249b0 *a2); struct class_1465260a8 * deleting_dtor(uint32_t a2); uint64_t sub_143a88eb0(struct class_1463249b0 *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465260a8) == 56, "");
struct s_143a88cc0_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[392];
    uint32_t f0x1c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a88cc0_0) == 452, "");
#define s_143a88eb0_0 class_1465260a8

struct class_1463249b0;
struct class_1465260a8;
struct s_14006aff0_33;
struct s_143a88cc0_0;
struct s_14001b8c0_0;
struct s_14001b8c0_0;
struct s_14001b8c0_0;
struct s_14001b8c0_0;
struct s_14001b8c0_0;
struct s_140f91b60_32;

extern const uint8_t g_1465260a8[];

void sub_143a88ca0(struct s_143a88ca0_0 *a1);
void sub_143a88cc0(struct s_143a88cc0_0 *a1);
int8_t sub_143a88e30(struct s_143a88e30_0 *a1, struct s_143a88e30_1 *a2, struct s_143a88e30_2 *a3, struct s_143a88e30_3 *a4);
void sub_143a89100(void *a1);
int8_t sub_143a89290(uint32_t a1);
int8_t sub_143a892b0(struct s_143a892b0_0 *a1);
void sub_143a89350(uint32_t a1, struct s_143a88ca0_0 *a2);

#ifdef __cplusplus
}
#endif
