#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143775340_0 s_14006bfa0_0
#define s_143775340_32 s_140049890_33
#define s_143775340_34 s_140049890_33
#define s_1437756e0_2 s_143775340_35
#define s_143775340_36 s_14003d350_33
#define s_143775340_37 s_140049890_33
#define s_143775340_38 s_141aae040_33
#define s_143775340_39 s_1400095e0_32
#define s_1437756e0_32 s_140001550_32
#define s_1437756e0_33 s_140001550_33
#define s_1437756e0_34 s_140001550_33

struct s_143775340_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143775340_33) == 36, "");
struct s_143775340_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143775340_35) == 36, "");

struct s_14006bfa0_0;
struct s_143775340_35;

extern const v256_t g_1465054d0;
extern const v256_t g_1465054f8;
extern const v256_t g_146505518;
extern uint64_t g_148fe1090;
extern uint32_t g_148fe1094;
extern v256_t g_148fe1098;
extern uint32_t g_148fe10b8;
extern uint32_t g_148fe10bc;
extern uint64_t g_148fe10c0;
extern uint8_t g_148fe10c8[];
extern v256_t g_148fe10e8;
extern uint64_t g_148fe1108;
extern uint32_t g_148fe1110;

void sub_143775340(struct s_143775340_0 *a1, void *a2, uint32_t a3, void *a4);
void sub_1437756e0(void *a1, uint64_t a2, struct s_1437756e0_2 *a3);
void sub_1437758d0(void);
void sub_1437758e0(void);

#ifdef __cplusplus
}
#endif
