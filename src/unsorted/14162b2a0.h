#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14162b2a0_32 s_1400262f0_0
#define s_14162b320_32 s_140001550_32
#define s_14162b370_32 s_140001550_32
#define s_14162b370_33 s_14162b370_16
#define s_14162b440_32 s_140001550_32
#define s_14162b440_33 s_14089f8a0_33
#define s_14162b440_34 s_140003fc0_0
#define s_14162b540_0 s_14162b440_34
#define s_14162b680_34 s_14162b440_34
#define s_14162b680_32 s_140001550_32
#define s_14162b680_33 s_1404e94b0_34

struct s_14162b2a0_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162b2a0_0) == 104, "");
struct s_14162b320_33 {
    uint8_t _pad_0x0[4272];
    uint64_t f0x10b0_64;
    uint64_t f0x10b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162b320_33) == 4288, "");
struct s_14162b370_16 {
    uint8_t _pad_0x0[4272];
    uint64_t f0x10b0_64;
    uint64_t f0x10b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162b370_16) == 4288, "");

struct s_14162b2a0_0;
struct s_140003fc0_0;

extern uint8_t g_1499fed0c;
extern uint64_t g_1499fed18;
extern uint8_t g_1499fed20;
extern uint64_t g_1499fed30;

int8_t sub_14162b2a0(struct s_14162b2a0_0 *a1);
int8_t sub_14162b320(void);
void sub_14162b350(void);
void sub_14162b370(void);
void sub_14162b440(void);
void sub_14162b540(struct s_14162b540_0 *a1);
void sub_14162b680(void);

#ifdef __cplusplus
}
#endif
