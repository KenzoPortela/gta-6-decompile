#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463edfa0 \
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
struct class_1463edfa0_vtbl { FD_SLOTS_class_1463edfa0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463edfa0_vtbl) == 96, "");
#define FD_SLOTS_class_1463ee000 \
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
struct class_1463ee000_vtbl { FD_SLOTS_class_1463ee000 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ee000_vtbl) == 96, "");
#define FD_FIELDS_class_1463edfa0 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7]; \
    uint32_t f0x10_32;
struct class_1463edfa0 { union { struct class_1463edfa0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463edfa0 
#ifdef __cplusplus
struct class_1463edfa0 * ctor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463edfa0) == 20, "");
#define FD_FIELDS_class_1463ee000 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64;
struct class_1463ee000 { union { struct class_1463ee000_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ee000 
#ifdef __cplusplus
struct class_1463ee000 * ctor(uint32_t a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ee000) == 32, "");

struct class_1463edfa0;
struct class_1463ee000;

extern const uint8_t g_1463edfa0[];
extern const uint8_t g_1463ee000[];
extern uint32_t g_14856aa0c;
extern uint32_t g_14856aa44;
extern uint32_t g_14856aa7c;

int32_t class_1463edf40__vf0(void);
int32_t class_1463edfa0__vf0(void);
int32_t class_1463ee000__vf0(void);

#ifdef __cplusplus
}
#endif
