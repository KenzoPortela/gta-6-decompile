#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14332c2e0_2 s_1400016d0_33
#define s_14332c420_1 s_1400016d0_33
#define s_14332c2e0_3 s_140001550_33
#define s_14332c420_32 s_14332abe0_34
#define s_14332c420_33 s_14003e200_32
#define s_14332c420_34 s_1400ca9a0_35
#define s_14332c420_36 s_140001440_32
#define s_14332c420_37 s_1418b0a00_33
#define s_14332a8f0_1 s_1400016d0_33

#define FD_SLOTS_class_1463eb680 \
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
struct class_1463eb680_vtbl { FD_SLOTS_class_1463eb680 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463eb680_vtbl) == 96, "");
#define FD_SLOTS_class_1463eb6e0 \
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
struct class_1463eb6e0_vtbl { FD_SLOTS_class_1463eb6e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463eb6e0_vtbl) == 96, "");
#define FD_FIELDS_class_1463eb680 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7]; \
    uint32_t f0x10_32;
struct class_1463eb680 { union { struct class_1463eb680_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463eb680 
#ifdef __cplusplus
struct class_1463eb680 * ctor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463eb680) == 20, "");
#define FD_FIELDS_class_1463eb6e0 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7]; \
    uint32_t f0x10_32; \
    uint8_t f0x14_8; \
    uint8_t f0x15_8;
struct class_1463eb6e0 { union { struct class_1463eb6e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463eb6e0 
#ifdef __cplusplus
struct class_1463eb6e0 * ctor(struct s_1400016d0_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463eb6e0) == 22, "");
struct s_14332c2e0_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[680];
    uint8_t f0x2bc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14332c2e0_32) == 701, "");
struct s_14332c420_38 {
    uint8_t _pad_0x0[354];
    uint8_t f0x162_8;
    uint8_t _pad_0x163[165];
    uint32_t f0x208_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14332c420_38) == 524, "");
#define s_14332c420_35 class_1463e5de0

struct class_1463eb620;
struct class_1463eb680;
struct class_1463eb6e0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140001550_33;
struct s_1400016d0_33;

extern const uint8_t g_1463eb620[];
extern const uint8_t g_1463eb680[];
extern const uint8_t g_1463eb6e0[];
extern uint32_t g_148568fcc;
extern uint32_t g_148569004;
extern uint32_t g_14856903c;
extern uint32_t g_148569074;

int32_t class_1463eb5c0__vf0(void);
int32_t class_1463eb620__vf0(void);
int32_t class_1463eb680__vf0(void);
int32_t class_1463eb6e0__vf0(void);

#ifdef __cplusplus
}
#endif
