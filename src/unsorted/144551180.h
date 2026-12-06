#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445511b0_0 s_140001440_32
#define s_144551280_0 s_144551210_0
#define s_1445512c0_0 s_144551280_0
#define s_144551300_1 s_140001830_35
#define s_144551300_32 s_144551300_16
#define s_144551340_1 s_140001830_35
#define s_144551340_32 s_144551340_16

struct s_144551210_0 {
    uint8_t _pad_0x0[4592];
    uint32_t f0x11f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144551210_0) == 4596, "");
struct s_144551300_16 {
    uint8_t _pad_0x0[4640];
    uint64_t f0x1220_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144551300_16) == 4648, "");
struct s_144551340_16 {
    uint8_t _pad_0x0[4664];
    uint64_t f0x1238_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144551340_16) == 4672, "");

struct s_140001440_32;
struct s_144551210_0;
struct s_144551210_0;
struct s_144551210_0;
struct s_140001830_35;
struct s_140001830_35;

uint64_t sub_144551180(void *a1);
void sub_1445511b0(struct s_1445511b0_0 *a1, uint32_t a2);
void sub_144551210(struct s_144551210_0 *a1, uint32_t a2);
int8_t sub_144551280(struct s_144551280_0 *a1, uint32_t a2);
int8_t sub_1445512c0(struct s_1445512c0_0 *a1, uint32_t a2);
void sub_144551300(uint32_t a1, struct s_144551300_1 *a2);
void sub_144551340(uint32_t a1, struct s_144551340_1 *a2);

#ifdef __cplusplus
}
#endif
