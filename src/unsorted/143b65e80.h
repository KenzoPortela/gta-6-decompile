#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143b665e0_0 s_1409f56d0_0
#define s_143b66090_32 s_143b66090_16
#define s_143b66180_32 s_140001550_32
#define s_143b66180_33 s_140003a10_33
#define s_143b66210_32 s_1401338a0_32
#define s_143b66210_33 s_1401004e0_35
#define s_143b665e0_32 s_140001550_32
#define s_143b665e0_33 s_140003a10_33
#define s_143b665e0_34 s_140003fc0_33
#define s_143b665e0_35 s_140003a10_33
#define s_1409f56d0_0 s_140073030_34

struct s_143b66090_16 {
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[1];
    uint32_t f0xa1_32;
    uint8_t f0xa5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b66090_16) == 166, "");
struct s_143b66210_0 {
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint16_t f0x14_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b66210_0) == 22, "");
#define s_143b665e0_36 class_1463e5de0

struct s_143b66210_0;
struct s_140073030_34;

extern uint32_t g_14926a9dc;
extern uint32_t g_14926a9e0;
extern uint32_t g_14926a9e4;
extern uint32_t g_14926a9e8;
extern uint32_t g_14926a9ec;
extern uint32_t g_14926a9f0;
extern uint32_t g_14926a9f4;
extern uint32_t g_14926a9f8;
extern uint32_t g_14926a9fc;
extern uint32_t g_14926aa00;
extern uint32_t g_14926aa04;
extern uint32_t g_14926aa08;
extern v128_t g_149e256a0;
extern v128_t g_149e256c0;
extern uint32_t g_149e256d0;
extern uint32_t g_149e256d4;
extern uint32_t g_149e256d8;
extern uint32_t g_149e256dc;
extern uint32_t g_149e256e0;
extern uint32_t g_149e256e4;
extern uint8_t g_149e256e8[];
extern uint8_t g_149e256e9;
extern uint8_t g_149e256ec;

int8_t sub_143b65e80(void);
void sub_143b65ec0(void);
void sub_143b65f80(void);
uint64_t sub_143b66070(float a1);
void sub_143b66090(uint64_t a1, void *a2, float a3, uint32_t a4, uint32_t a5);
void sub_143b66160(float a1);
void sub_143b66180(uint8_t a1);
int8_t sub_143b66210(struct s_143b66210_0 *a1);
uint64_t sub_143b665a0(float a1);
int32_t sub_143b665c0(struct s_143b665e0_0 *a1, void *a2);
int32_t sub_143b665e0(struct s_143b665e0_0 *a1, void *a2);
void sub_143b66770(uint64_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8);
uint64_t sub_143b66960(void *a1);

#ifdef __cplusplus
}
#endif
