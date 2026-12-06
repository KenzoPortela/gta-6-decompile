#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b44d50_0 s_1408e49b0_0

#define FD_SLOTS_class_1463336b0 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2;
struct class_1463336b0_vtbl { FD_SLOTS_class_1463336b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463336b0_vtbl) == 24, "");
#define FD_SLOTS_class_1463336d0 FD_SLOTS_class_1463336b0
struct class_1463336d0_vtbl { FD_SLOTS_class_1463336d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463336d0_vtbl) == 24, "");
#define FD_SLOTS_class_1463336f0 FD_SLOTS_class_1463336d0
struct class_1463336f0_vtbl { FD_SLOTS_class_1463336f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463336f0_vtbl) == 24, "");
#define FD_SLOTS_class_146333790 FD_SLOTS_class_1463336f0
struct class_146333790_vtbl { FD_SLOTS_class_146333790 } __attribute__((packed));
_Static_assert(sizeof(struct class_146333790_vtbl) == 24, "");
#define FD_SLOTS_class_146334500 FD_SLOTS_class_1463336f0
struct class_146334500_vtbl { FD_SLOTS_class_146334500 } __attribute__((packed));
_Static_assert(sizeof(struct class_146334500_vtbl) == 24, "");
#define FD_FIELDS_class_1463336b0 \
    uint64_t f0x8_64; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[3]; \
    uint64_t f0x14_64; \
    uint32_t f0x1c_32; \
    uint8_t _pad_0x20[16]; \
    uint32_t f0x30_32;
struct class_1463336b0 { union { struct class_1463336b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463336b0 
#ifdef __cplusplus
struct class_1463336b0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463336b0) == 52, "");
#define FD_FIELDS_class_1463336d0 FD_FIELDS_class_1463336b0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x34[84]; \
            uint8_t f0x88_8; \
            uint8_t _pad_0x89[7]; \
            uint64_t f0x90_64; \
            uint32_t f0x98_32; \
            uint8_t _pad_0x9c[20]; \
            uint64_t f0xb0_64; \
            uint8_t _pad_0xb8[32]; \
            uint32_t f0xd8_32; \
            uint8_t _pad_0xdc[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x34[102]; \
            uint16_t f0x9a_16; \
        }; \
    };
struct class_1463336d0 { union { struct class_1463336d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463336d0 
#ifdef __cplusplus
struct class_1463336d0 * ctor(); struct class_1463336d0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463336d0) == 224, "");
#define FD_FIELDS_class_1463336f0 FD_FIELDS_class_1463336d0 \
    uint8_t f0xe0_8; \
    uint8_t _pad_0xe1[71];
struct class_1463336f0 { union { struct class_1463336f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463336f0 
#ifdef __cplusplus
struct class_1463336f0 * ctor(); struct class_1463336f0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463336f0) == 296, "");
#define FD_FIELDS_class_146333790 FD_FIELDS_class_1463336f0 \
    uint8_t _pad_0x128[32]; \
    uint64_t f0x148_64; \
    uint32_t f0x150_32; \
    uint8_t _pad_0x154[4];
struct class_146333790 { union { struct class_146333790_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146333790 
#ifdef __cplusplus
struct class_146333790 * ctor(); struct class_146333790 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146333790) == 344, "");
#define FD_FIELDS_class_146334500 FD_FIELDS_class_1463336f0 \
    uint8_t _pad_0x128[32];
struct class_146334500 { union { struct class_146334500_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146334500 
#ifdef __cplusplus
struct class_146334500 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146334500) == 328, "");

struct class_1463336b0;
struct class_1463336d0;
struct class_1463336f0;
struct class_146333790;
struct class_146334500;
struct class_14659e650;
struct s_1408e49b0_0;

extern const v256_t g_146165da0;
extern const uint8_t g_1463336b0[];
extern const uint8_t g_1463336d0[];
extern const uint8_t g_1463336f0[];
extern const uint8_t g_146333790[];
extern const uint8_t g_146334500[];
extern uint64_t g_1469b0dd8;
extern uint64_t g_1469b1270;
extern uint64_t g_1469b13c8;
extern uint64_t g_1469b18e8;

struct class_146333790 *sub_142b44a00(void);
void sub_142b44a30(uint64_t a1, struct class_146333790 *a2);
struct class_14659e650 *class_146333790__vf2(void);
struct class_14659e650 *class_1463336d0__vf2(void);
struct class_14659e650 *class_1463336f0__vf2(void);
struct s_142b44d50_0 *sub_142b44d50(struct s_142b44d50_0 *a1);
struct class_14659e650 *class_1463336b0__vf2(void);
struct class_146334500 *sub_142b44d80(void);
void sub_142b44dd0(uint64_t a1, struct class_146334500 *a2);

#ifdef __cplusplus
}
#endif
