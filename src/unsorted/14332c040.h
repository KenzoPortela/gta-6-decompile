#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14332c090_2 s_1400016d0_33
#define s_14332c090_1 s_14003d350_38
#define s_14332c090_32 s_1400019e0_34
#define s_14332c090_33 s_1400019e0_34
#define s_14332c150_0 s_1400554e0_0
#define s_14332c150_1 s_1430022e0_0
#define s_14332c150_32 s_1401d04d0_50

#define FD_SLOTS_class_1463eb500 \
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
struct class_1463eb500_vtbl { FD_SLOTS_class_1463eb500 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463eb500_vtbl) == 96, "");
#define FD_SLOTS_class_1463eb560 \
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
struct class_1463eb560_vtbl { FD_SLOTS_class_1463eb560 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463eb560_vtbl) == 96, "");
#define FD_FIELDS_class_1463eb500 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;
struct class_1463eb500 { union { struct class_1463eb500_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463eb500 
#ifdef __cplusplus
struct class_1463eb500 * ctor(uint32_t a2, uint32_t a3, uint64_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463eb500) == 32, "");
#define FD_FIELDS_class_1463eb560 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32;
struct class_1463eb560 { union { struct class_1463eb560_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463eb560 
#ifdef __cplusplus
struct class_1463eb560 * ctor(struct s_14003d350_38 *a2, struct s_1400016d0_33 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463eb560) == 24, "");

struct class_1463eb500;
struct class_1463eb560;
struct s_14003d350_38;
struct s_1400016d0_33;
struct s_1400554e0_0;
struct s_1430022e0_0;

extern const uint8_t g_1463eb500[];
extern const uint8_t g_1463eb560[];
extern uint32_t g_14856ba3c;
extern uint32_t g_14856ba74;
extern uint32_t g_14856baac;

int32_t class_1463eb4a0__vf0(void);
int32_t class_1463eb500__vf0(void);
uint64_t sub_14332c150(struct s_14332c150_0 *a1, struct s_14332c150_1 *a2);
int32_t class_1463eb560__vf0(void);

#ifdef __cplusplus
}
#endif
