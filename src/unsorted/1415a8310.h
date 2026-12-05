#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415a8990_0 s_1409cd730_32
#define s_1415a8340_32 s_140001550_32
#define s_1415a8340_33 s_140003a10_33
#define s_1415a8340_36 s_1400b3550_70
#define s_1415a8780_0 s_140003fc0_0
#define s_1415a8990_1 s_140058f30_0
#define s_1415a8c60_0 s_140003fc0_0
#define s_1415a8c60_1 s_140003fc0_0

struct s_1415a8340_34 {
    uint8_t _pad_0x0[5240];
    uint64_t f0x1478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a8340_34) == 5248, "");
struct s_1415a8340_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a8340_35) == 16, "");

struct s_140003fc0_0;
struct s_1409cd730_32;
struct s_140058f30_0;
struct s_140003fc0_0;
struct s_140003fc0_0;

extern uint32_t g_147bc4e40;
extern uint32_t g_147bc4e44;
extern uint64_t g_147bc4e48;

void sub_1415a8310(uint32_t a1, uint32_t a2);
void sub_1415a8340(void *a1, void *a2);
void sub_1415a8780(struct s_1415a8780_0 *a1, uint32_t a2);
struct s_1415a8990_0 *sub_1415a8990(struct s_1415a8990_0 *a1, struct s_1415a8990_1 *a2);
void sub_1415a8a50(uint32_t a1);
struct s_1415a8c60_0 *sub_1415a8c60(struct s_1415a8c60_0 *a1, struct s_1415a8c60_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
