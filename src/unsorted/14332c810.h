#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463ebf00 \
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
struct class_1463ebf00_vtbl { FD_SLOTS_class_1463ebf00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ebf00_vtbl) == 96, "");
#define FD_SLOTS_class_1463ebf60 \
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
struct class_1463ebf60_vtbl { FD_SLOTS_class_1463ebf60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ebf60_vtbl) == 96, "");
#define FD_SLOTS_class_1463ebfc0 \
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
struct class_1463ebfc0_vtbl { FD_SLOTS_class_1463ebfc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ebfc0_vtbl) == 96, "");
#define FD_SLOTS_class_1463ec020 \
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
struct class_1463ec020_vtbl { FD_SLOTS_class_1463ec020 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ec020_vtbl) == 96, "");
#define FD_FIELDS_class_1463ebf00 \
    uint8_t f0x8_8;
struct class_1463ebf00 { union { struct class_1463ebf00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ebf00 
#ifdef __cplusplus
struct class_1463ebf00 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ebf00) == 9, "");
#define FD_FIELDS_class_1463ebf60 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7]; \
    uint32_t f0x10_32; \
    uint8_t f0x14_8; \
    uint8_t _pad_0x15[3]; \
    uint32_t f0x18_32;
struct class_1463ebf60 { union { struct class_1463ebf60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ebf60 
#ifdef __cplusplus
struct class_1463ebf60 * ctor(uint32_t a2, uint8_t a3, uint32_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ebf60) == 28, "");
#define FD_FIELDS_class_1463ebfc0 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint8_t f0x20_8; \
    uint8_t f0x21_8;
struct class_1463ebfc0 { union { struct class_1463ebfc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ebfc0 
#ifdef __cplusplus
struct class_1463ebfc0 * ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint8_t a5, uint32_t a6, uint32_t a7);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ebfc0) == 34, "");
#define FD_FIELDS_class_1463ec020 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7]; \
    uint32_t f0x10_32; \
    uint8_t f0x14_8; \
    uint8_t _pad_0x15[3]; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint32_t f0x20_32;
struct class_1463ec020 { union { struct class_1463ec020_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ec020 
#ifdef __cplusplus
struct class_1463ec020 * ctor(uint32_t a2, uint8_t a3, uint32_t a4, uint32_t a5, uint32_t a6);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ec020) == 36, "");

struct class_1463ebf00;
struct class_1463ebf60;
struct class_1463ebfc0;
struct class_1463ec020;

extern const uint8_t g_1463ebf00[];
extern const uint8_t g_1463ebf60[];
extern const uint8_t g_1463ebfc0[];
extern const uint8_t g_1463ec020[];
extern uint32_t g_1485697ac;
extern uint32_t g_1485697e4;
extern uint32_t g_14856981c;
extern uint32_t g_148569854;
extern uint32_t g_14856988c;

int32_t class_1463ebea0__vf0(void);
int32_t class_1463ebf00__vf0(void);
int32_t class_1463ebf60__vf0(void);
int32_t class_1463ebfc0__vf0(void);
int32_t class_1463ec020__vf0(void);

#ifdef __cplusplus
}
#endif
