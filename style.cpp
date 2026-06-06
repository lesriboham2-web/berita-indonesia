*{
    margin:0;
    padding:0;
    box-sizing:border-box;
    font-family:Arial, sans-serif;
}

body{
    background:#eef6ff;
    color:#222;
}

header{
    background:linear-gradient(135deg,#4a90e2,#1c2833);
    color:white;
    text-align:center;
    padding:30px;
}

nav{
    background:#1c2833;
}

nav ul{
    display:flex;
    justify-content:center;
    list-style:none;
}

nav ul li{
    margin:0 15px;
}

nav ul li a{
    color:white;
    text-decoration:none;
    display:block;
    padding:15px;
    transition:0.3s;
}

nav ul li a:hover{
    background:#4a90e2;
    border-radius:5px;
}

.hero{
    text-align:center;
    padding:60px 20px;
    background:#d6eaff;
}

.hero h2{
    color:#1c2833;
    margin-bottom:15px;
}

.hero p{
    max-width:700px;
    margin:auto;
    margin-bottom:20px;
}

.hero button{
    background:#4a90e2;
    color:white;
    border:none;
    padding:12px 25px;
    border-radius:5px;
    cursor:pointer;
    font-size:16px;
}

.hero button:hover{
    background:#2d6db8;
}

.container{
    width:90%;
    max-width:1100px;
    margin:auto;
}

.news-card{
    background:white;
    margin:25px 0;
    padding:25px;
    border-radius:12px;
    box-shadow:0 4px 12px rgba(0,0,0,0.1);
}

.news-card h2{
    color:#2d6db8;
    margin-bottom:10px;
}

footer{
    background:#1c2833;
    color:white;
    text-align:center;
    padding:20px;
    margin-top:30px;
}