#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14222b8f0_32 s_14003bf10_33
#define s_14222b8f0_33 s_14003bf10_33
#define s_14222b8f0_34 s_14003bf10_33
#define s_14222b8f0_35 s_14003bf10_33
#define s_14222b8f0_36 s_14003bf10_33
#define s_14222c0a0_0 s_140fbc780_37
#define s_142213be0_0 s_140064f50_2

struct s_14222a4c0_32 {
    uint8_t _pad_0x0[1024];
    uint32_t f0x400_32;
    uint32_t f0x404_32;
    uint32_t f0x408_32;
    uint8_t _pad_0x40c[4];
    uint64_t f0x410_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14222a4c0_32) == 1048, "");
struct s_14222be90_1 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14222be90_1) == 10, "");

struct s_140064f50_2;
struct s_14222be90_1;
struct s_140fbc780_37;

extern const v256_t g_14618e2e8;
extern const v256_t g_14618e2f4;
extern const v256_t g_14618e3f8;
extern const v256_t g_14618e42a;
extern const v256_t g_14618e45c;
extern const v256_t g_14618e4ae;
extern const v256_t g_14618e51a;
extern const uint8_t g_14618e57b[];
extern const v256_t g_14618e632;
extern const v256_t g_14618e652;
extern const v256_t g_14618e672;
extern const v256_t g_14618e67f;
extern const v256_t g_14618e6b9;
extern const v256_t g_14618e6de;
extern const v256_t g_14618e71f;
extern const v256_t g_14618e73f;
extern const v256_t g_14618e760;
extern const v256_t g_14618e783;
extern const v256_t g_14618e7ab;
extern const v256_t g_14618e7ed;
extern const v256_t g_14618e824;
extern const v256_t g_14618e82d;
extern const v256_t g_14618e88f;
extern const v256_t g_14618e8c6;
extern const v256_t g_14618e8cf;
extern const v256_t g_14618e939;
extern const uint8_t g_1462e7210[];
extern uint8_t g_147134ee7;
extern uint8_t g_147134ef7;
extern uint32_t g_147446544;
extern uint8_t g_1474465aa[];
extern uint8_t g_1474465f4[];
extern uint32_t g_147446604;
extern uint32_t g_14744660c;
extern uint32_t g_147446674;
extern uint32_t g_147446678;
extern uint32_t g_147446680;
extern uint32_t g_147446684;
extern uint32_t g_147446688;
extern uint32_t g_14744668c;
extern uint32_t g_147446690;
extern uint32_t g_147446694;
extern uint32_t g_147446698;
extern uint32_t g_147450d3c;
extern uint32_t g_147450d48;
extern uint8_t g_147450d70[];
extern uint8_t g_147450d72[];
extern uint32_t g_147450e00;
extern uint8_t g_147450e02[];
extern uint8_t g_147bb9f40;
extern uint32_t g_147bd24f8;

void sub_142228210(uint64_t a1, struct s_142213be0_0 *a2);
void sub_142228290(struct s_142213be0_0 *a1);
void sub_142228a40(struct s_142213be0_0 *a1);
void sub_142228c00(struct s_142213be0_0 *a1);
void sub_142228fd0(struct s_142213be0_0 *a1);
void sub_14222a1c0(struct s_142213be0_0 *a1);
void sub_14222a450(struct s_142213be0_0 *a1);
void sub_14222a4c0(struct s_142213be0_0 *a1);
void sub_14222ae20(struct s_142213be0_0 *a1);
void sub_14222b5e0(struct s_142213be0_0 *a1);
void sub_14222b700(void *a1);
void sub_14222b880(struct s_142213be0_0 *a1);
void sub_14222b8f0(struct s_142213be0_0 *a1);
uint64_t sub_14222be90(struct s_142213be0_0 *a1, struct s_14222be90_1 *a2, uint64_t a3);
void sub_14222c0a0(struct s_14222c0a0_0 *a1, struct s_14222c0a0_0 *a2, uint64_t a3);
void sub_14222c880(struct s_142213be0_0 *a1);
void sub_14222ce40(uint64_t a1, void *a2, ...);
void sub_14222cef0(void);
void sub_14222cf60(uint32_t a1);
uint64_t sub_14222cfe0(uint32_t a1);
void sub_14222d090(struct s_142213be0_0 *a1);

#ifdef __cplusplus
}
#endif
