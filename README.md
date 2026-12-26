<div align="center">

<img src="https://raw.githubusercontent.com/sultan-language/sultanc-vscode/main/icons/sultanc-logo.svg" alt="SultanC" width="80">

# سي واسي

**مكتبة سي لنظام WASI، لبناء برامج سي لويب أسمبلي**

**العربية** · [English](docs/en/README.md)

</div>

<div dir="rtl">

تحوي الحزمة مكتبة سي لنظام WASI من مشروع wasi-libc دون تعديل: ترويساتها ومصادرها. ويبني السلطان منها ما يستعمله البرنامج وحده.

## التثبيت

باستعمال [سوباكس](https://github.com/sultan-language/supax)، من دليل المشروع:

<div dir="ltr">

```sh
supax add c_wasi
```

</div>

يكفي أن تكون الحزمة بين اعتماديات المشروع: يجد السلطان ملفاتها حين يترجم سي لهذا النظام، ولا يستورد البرنامج منها شيئا باسمها.

## المحتوى

| الدليل | المحتوى |
|---|---|
| `include/` | ترويسات المكتبة |
| `libc-bottom-half/` | ما بين المكتبة وواجهة WASI |
| `libc-top-half/` | مكتبة musl |
| `dlmalloc/` و`fts/` | مخصص الذاكرة، والمشي في شجرة الملفات |

## ملاحظات

- الواجهة هي WASI الإصدار الأول (`wasm32-wasip1`)، بلا خيوط.

## الترخيص

[رخص wasi-libc](LICENSE)، و[رخصة musl](libc-top-half/musl/COPYRIGHT).

</div>
