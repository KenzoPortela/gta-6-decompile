#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141759280_0 s_140003340_34
#define s_1417592b0_0 s_140004550_1
#define s_1417594e0_0 s_140004550_1
#define s_1417594e0_32 s_140004550_1
#define s_1417595e0_0 s_140004550_1

struct s_141759120_1 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141759120_1) == 49, "");
struct s_1417594e0_1 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[32];
    uint8_t f0x6c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417594e0_1) == 109, "");

struct s_141759120_1;
struct s_140003340_34;
struct s_140004550_1;
struct s_140004550_1;
struct s_1417594e0_1;
struct s_140004550_1;

extern uint64_t g_1471349f0;
extern v128_t g_147134a10;
extern uint8_t g_147134a20[];
extern uint8_t g_147134a40[];
extern uint8_t g_147134a48[];
extern uint32_t g_147134a50;
extern uint32_t g_147134a58;
extern uint8_t g_147134a5c[];
extern uint8_t g_147134a7c;
extern uint8_t g_148fdc8f8[];
extern uint64_t g_148fdc900;

void sub_141759120(uint64_t a1, struct s_141759120_1 *a2);
void sub_141759280(struct s_141759280_0 *a1, void *a2, uint32_t a3);
int8_t sub_1417592b0(struct s_1417592b0_0 *a1, uint64_t a2);
uint64_t sub_141759320(void *a1, void *a2);
void sub_1417593b0(void *a1, void *a2);
void sub_1417593e0(void *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6);
void sub_1417594e0(struct s_1417594e0_0 *a1, struct s_1417594e0_1 *a2);
int8_t sub_1417595e0(struct s_1417595e0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
